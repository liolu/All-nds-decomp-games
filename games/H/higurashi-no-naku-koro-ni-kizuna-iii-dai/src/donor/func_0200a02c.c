/* compiler: 2.0/sp1p5  */
/* TP_RequestSamplingAsync from blue-dragon-awakened-shadow/src/auto/TP_RequestSamplingAsync.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
extern s32 func_02007dc4(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK data_020fe110;
void func_0200a02c(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (func_02007dc4(6, 0x03000000, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        _Z20SetIRQInterruptStatei(temp_r4);
        (*(u16 *) ((s8 *) (&data_020fe110) + (0x38))) = (u16) ((*(u16 *) ((s8 *) (&data_020fe110) + (0x38))) | 1);
        if ((*(M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK))((s8 *) (&data_020fe110) + (4))) == ((void *) 0)) {
            return;
        }
        (*(M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK))((s8 *) (&data_020fe110) + (4)))(0, 4, 0);
        return;
    }
    (*(u16 *) ((s8 *) (&data_020fe110) + (0x3A))) = (u16) ((*(u16 *) ((s8 *) (&data_020fe110) + (0x3A))) | 1);
    (*(u16 *) ((s8 *) (&data_020fe110) + (0x38))) = (u16) ((*(u16 *) ((s8 *) (&data_020fe110) + (0x38))) & ~1);
    _Z20SetIRQInterruptStatei(temp_r4);
}
