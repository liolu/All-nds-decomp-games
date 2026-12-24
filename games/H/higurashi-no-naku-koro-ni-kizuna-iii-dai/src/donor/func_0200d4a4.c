/* compiler: 2.0/sp1p5  */
/* CTRDG_Enable from blue-dragon-awakened-shadow/src/auto/CTRDG_Enable.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020055a4(M2C_UNK, M2C_UNK);
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
extern s32 func_0200d20c();
extern s32 data_020feaa8;
void func_0200d4a4(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = _Z20DisableIRQInterruptsv();
    data_020feaa8 = arg0;
    if (func_0200d20c() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_020055a4(0xF000, var_r1);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
