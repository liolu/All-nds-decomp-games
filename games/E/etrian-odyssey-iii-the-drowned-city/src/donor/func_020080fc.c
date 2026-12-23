/* compiler: 2.0/sp1p5  */
/* func_0200a090 from crafting-mama/src/auto/func_0200a090.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020086c8(void *);
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
extern s32 func_02011e24(s32, M2C_UNK, s32);
extern void *data_020ef628;
void *func_020080fc(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r0;
    void *var_r7;

    temp_r6 = _Z20DisableIRQInterruptsv();
    var_r7  = data_020ef628;
    if (var_r7 != ((void *) 0)) {
    loop_2:
        if ((*(s32 *) ((s8 *) (var_r7) + (0x14))) & 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if ((var_r0 != 0) && (temp_r0 = func_020086c8(var_r7), (func_02011e24(temp_r0, arg0, arg1) == 0)) &&
            (*(s8 *) (arg1 + temp_r0) == 0)) {

        } else {
            var_r7 = (*(void **) ((s8 *) (var_r7) + (4)));
            if (var_r7 != ((void *) 0)) {
                goto loop_2;
            }
        }
    }
    _Z20SetIRQInterruptStatei(temp_r6);
    return var_r7;
}
