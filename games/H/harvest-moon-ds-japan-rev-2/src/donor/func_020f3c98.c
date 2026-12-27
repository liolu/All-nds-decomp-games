/* compiler: 2.0/sp1p5  */
/* func_020f564c from harvest-moon-ds/src/auto/func_020f564c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
void func_020f3c98(void *arg0, s32 arg1, M2C_UNK *arg2) {
    (*(s32 *) ((s8 *) (arg2) + (4)))         = arg1;
    (*(M2C_UNK **) ((s8 *) (arg2) + (0)))    = ((void *) 0);
    *(*(M2C_UNK **) ((s8 *) (arg0) + (0xC))) = arg2;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0xC)))  = arg2;
}
