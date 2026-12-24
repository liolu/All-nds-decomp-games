/* compiler: 2.0/sp1p5  */
/* func_02018da8 from advance-wars-days-of-ruin/src/auto/func_02018da8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
void func_020cc79c(void *arg0) {
    (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((s32) (*(u16 *) 0x04000204 & 0xC) >> 2);
    (*(s32 *) ((s8 *) (arg0) + (4))) = (s32) ((s32) (*(u16 *) 0x04000204 & 0x10) >> 4);
    *(u16 *) 0x04000204              = (*(u16 *) 0x04000204 & ~0xC) | 0xC;
    *(u16 *) 0x04000204 &= ~0x10;
}
