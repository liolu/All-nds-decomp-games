/* compiler: 2.0/sp1p5  */
/* func_020085ac from advance-wars-days-of-ruin/src/auto/func_020085ac.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef unsigned long u32;
void func_020c3eec(void *arg0, s32 arg1, u32 *arg2) {
    (*(s32 *) ((s8 *) (arg0) + (0)))   = arg1;
    (*(u32 *) ((s8 *) (arg0) + (4)))   = (u32) ((u32) *arg2 >> 8);
    (*(s8 *) ((s8 *) (arg0) + (0xB)))  = 0;
    (*(s16 *) ((s8 *) (arg0) + (0xC))) = 0;
    (*(s16 *) ((s8 *) (arg0) + (8)))   = 0;
    (*(s8 *) ((s8 *) (arg0) + (0xA)))  = 0;
}
