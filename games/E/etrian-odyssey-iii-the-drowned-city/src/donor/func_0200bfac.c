/* compiler: 2.0/sp1p5  */
/* func_020216e8 from crafting-mama/src/auto/func_020216e8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(M2C_UNK);
void func_0200bfac(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    void *var_r2;
    void *var_r3;

    if (arg0 == 0) {
        return;
    }
    (*(s32 *) ((s8 *) (arg1) + (8))) = arg2;
    temp_r0                          = _Z20DisableIRQInterruptsv();
    var_r2                           = *(M2C_UNK *) arg0;
    var_r3                           = ((void *) 0);
    if (var_r2 != ((void *) 0)) {
    loop_3:
        if (((arg3 != 0) || ((s32) (*(s32 *) ((s8 *) (var_r2) + (8))) <= arg2)) &&
            ((arg3 != 1) || ((s32) (*(s32 *) ((s8 *) (var_r2) + (8))) < arg2))) {
            var_r3 = var_r2;
            var_r2 = (*(void **) ((s8 *) (var_r2) + (0xC)));
            if (var_r2 != ((void *) 0)) {
                goto loop_3;
            }
        }
    }
    if (var_r2 != ((void *) 0)) {
        (*(void **) ((s8 *) (arg1) + (0xC))) = var_r2;
    } else {
        (*(void **) ((s8 *) (arg1) + (0xC))) = ((void *) 0);
    }
    if (var_r3 != ((void *) 0)) {
        (*(s32 *) ((s8 *) (var_r3) + (0xC))) = arg1;
    } else {
        *(M2C_UNK *) arg0 = (void *) arg1;
    }
    _Z20SetIRQInterruptStatei(temp_r0);
}
