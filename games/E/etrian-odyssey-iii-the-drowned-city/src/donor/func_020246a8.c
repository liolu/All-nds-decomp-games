/* compiler: 2.0/sp1p5  */
/* func_020354c0 from fairy-tail-kardia/src/auto/func_020354c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02021e30(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020246a8(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;

    temp_r0 = *(M2C_UNK *) arg0;
    if (!(temp_r0 & 4)) {
        if (!(temp_r0 & 2)) {
            var_r1 = arg0 + 0x28;
            var_r0 = 0x19;
            var_r2 = 0xC;
        } else {
            var_r1 = arg0 + 0x4C;
            var_r0 = 0x1C;
            var_r2 = 3;
        }
        goto block_6;
    }
    if (!(temp_r0 & 2)) {
        var_r1 = arg0 + 0x28;
        var_r0 = 0x1A;
        var_r2 = 9;
    block_6:
        func_02021e30(var_r0, var_r1, var_r2);
    }
    if (*(M2C_UNK *) arg0 & 1) {
        return;
    }
    func_02021e30(0x1B, arg0 + 4, 3);
}
