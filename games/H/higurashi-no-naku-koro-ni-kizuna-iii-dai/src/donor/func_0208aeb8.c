/* compiler: 2.0/sp1p5  */
/* func_020cf7f0 from luminous-arc-2/src/auto/func_020cf7f0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
void func_0208aeb8(s16 *arg0, s16 *arg1, void *arg2) {
    (*(s32 *) ((s8 *) (arg2) + (0xC)))  = (s32) ((*(s32 *) ((s8 *) (arg2) + (0xC))) + (*(s32 *) ((s8 *) (arg2) + (4))));
    (*(s32 *) ((s8 *) (arg2) + (0x10))) = (s32) ((*(s32 *) ((s8 *) (arg2) + (0x10))) + (*(s32 *) ((s8 *) (arg2) + (8))));
    *arg0                               = (s16) ((s32) (*(s32 *) ((s8 *) (arg2) + (0xC))) >> 8);
    *arg1                               = (s16) ((s32) (*(s32 *) ((s8 *) (arg2) + (0x10))) >> 8);
}
