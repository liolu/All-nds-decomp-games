/* compiler: 2.0/sp1p5  */
/* func_0201a090 from crafting-mama/src/auto/func_0201a090.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003574(void *);
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
void func_02005680(s32 *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (arg1 != 0) {
        *arg0 |= arg1;
        func_02003574(((s8 *) arg0 + 4));
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
