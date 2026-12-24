/* compiler: 2.0/sp1p5  */
/* func_02023f50 from atama-de-do-kotencotenco/src/donor/func_02023f50.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_020bbc9c();
void func_020bbcd0(void *arg0, s32 arg1, s32 arg2) {
    (*(volatile s32 *) ((s8 *) (arg0) + (0)))   = func_020bbc9c();
    (*(volatile s32 *) ((s8 *) (arg0) + (4)))   = arg1;
    (*(volatile s32 *) ((s8 *) (arg0) + (0xC))) = arg2;
    (*(volatile s32 *) ((s8 *) (arg0) + (8)))   = 0;
}
