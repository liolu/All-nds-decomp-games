/* compiler: 2.0/sp1p5  */
/* func_0200a6b4 from crafting-mama/src/auto/func_0200a6b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003524(void *);
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
s32 func_02008720(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r5;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if ((*(volatile s32 *) ((s8 *) (arg0) + (0x14))) & 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    var_r5 = 1;
    if (var_r0 != 0) {
        var_r5 = 0;
    }
    if (var_r5 != 0) {
        temp_r0 = (*(volatile s32 *) ((s8 *) (arg0) + (0x14)));
        if (!(temp_r0 & 0x10)) {
            (*(volatile s32 *) ((s8 *) (arg0) + (0x14))) = (s32) (temp_r0 | 8);
        } else {
            (*(volatile s32 *) ((s8 *) (arg0) + (0x14))) = (s32) (temp_r0 | 0x40);
            temp_r7                                      = _Z20DisableIRQInterruptsv();
            if ((*(volatile s32 *) ((s8 *) (arg0) + (0x14))) & 0x40) {
                do {
                    func_02003524(arg0 + 0xC);
                } while ((*(volatile s32 *) ((s8 *) (arg0) + (0x14))) & 0x40);
            }
            _Z20SetIRQInterruptStatei(temp_r7);
        }
    }
    _Z20SetIRQInterruptStatei(temp_r4);
    return var_r5;
}
