/* compiler: 2.0/sp1p5  */
/* AllocatorAllocForUnitHeap from blue-dragon-awakened-shadow/src/auto/AllocatorAllocForUnitHeap.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
extern s32 func_02063a68(void *, u32);
s32 func_02063af4(void *object, u32 index) {
    void *nested = (*(void **) ((s8 *) (object) + (4)));
    if (index > (*(u32 *) ((s8 *) (nested) + (0x28)))) {
        return 0;
    }
    return func_02063a68(nested, index);
}
