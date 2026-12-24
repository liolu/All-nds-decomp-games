/* compiler: 2.0/sp1p5  */
/* NNS_FndAllocFromUnitHeap from blue-dragon-awakened-shadow/src/auto/NNS_FndAllocFromUnitHeap.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
extern void *func_02063a50(void *block);
extern void func_020076a4(u16 value, u16 *dest, u32 count);
void *func_02063a68(void *heap, u32 index) {
    void *result;
    u32 count;

    result = func_02063a50((u8 *) heap + 0x24);
    if (result != 0) {
        count = (*(u32 *) ((s8 *) (heap) + (0x28)));
        if ((u8) (*(u32 *) ((s8 *) (heap) + (0x20))) & 1) {
            func_020076a4(0, result, count);
        }
    }
    return result;
}
