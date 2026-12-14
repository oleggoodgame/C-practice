#include <stdio.h>

unsigned int setBit(unsigned int num, int position)
{

    unsigned int bit = 0b01 << position;
    unsigned newNum = num | bit;
    return newNum;
}

unsigned int clearBit(unsigned int num, int position)
{
    unsigned int bit = 1 << position;
    // unsigned newNum = num ^ bit;
    unsigned newNum = num &  ~bit;;
    return newNum;
}

unsigned int toggleBit(unsigned int num, int position)
{
    unsigned int bit = 1 << position;
    unsigned int newNum = num ^ bit;
    return newNum;
}

unsigned int checkBit(unsigned int num, int position)
{
    unsigned int bit = 1 << position;
    unsigned int newNum = num & bit;
    return newNum!=0 ? 1 : 0;
}

unsigned int countSetBits(unsigned int num){
    unsigned int count = 0;
    for(int i = 0; i<num; i++){
        unsigned int bit = 1 << i;
        unsigned int result = num & bit;
        if(result != 0 ){
            count ++;
        } 
    }
    return count;
}
int main()
{
    int failed = 0;
    unsigned int result;

    result = setBit(8, 1);
    // Expected: 10
    printf("setBit(8, 1): got %u, expected 10 — %s\n",
           result, result == 10 ? "PASS" : "FAIL");
    failed += result != 10;

    result = clearBit(13, 2);
    // Expected: 9 (13 with the bit at position 2 cleared)
    printf("clearBit(13, 2): got %u, expected 9 — %s\n",
           result, result == 9 ? "PASS" : "FAIL");
    failed += result != 9;

    result = toggleBit(10, 1);
    // Expected: 8
    printf("toggleBit(10, 1): got %u, expected 8 — %s\n",
           result, result == 8 ? "PASS" : "FAIL");
    failed += result != 8;

    result = checkBit(10, 1);
    // Expected: 1
    printf("checkBit(10, 1): got %u, expected 1 — %s\n",
           result, result == 1 ? "PASS" : "FAIL");
    failed += result != 1;

    result = checkBit(10, 2);
    // Expected: 0
    printf("checkBit(10, 2): got %u, expected 0 — %s\n",
           result, result == 0 ? "PASS" : "FAIL");
    failed += result != 0;

    result = countSetBits(10);
    // Expected: 2 (the binary representation of 10 has two set bits)
    printf("countSetBits(10): got %u, expected 2 — %s\n",
           result, result == 2 ? "PASS" : "FAIL");
    failed += result != 2;

    printf("\nFailed tests: %d\n", failed);
    return 0;
}