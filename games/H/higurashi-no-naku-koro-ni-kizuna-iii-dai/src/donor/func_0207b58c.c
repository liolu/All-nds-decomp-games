/* compiler: 2.0/sp1p5  */
/* func_020c9ac4 from luminous-arc-2/src/auto/func_020c9ac4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02001c20(s32);
extern M2C_UNK func_02001df8(s32);
void func_0207b58c(s32 arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r4;

    var_r2 = 0;
    var_r4 = 0;
    if (arg0 != 0x10) {
        if (arg0 & 1) {
            var_r2 |= 1;
        }
        if (arg0 & 2) {
            var_r2 |= 2;
        }
        if (arg0 & 4) {
            var_r2 |= 4;
        }
        if (arg0 & 8) {
            var_r2 |= 8;
        }
        func_02001c20(var_r2);
    }
    if (arg1 == 8) {
        return;
    }
    if (arg1 & 1) {
        var_r4 |= 0x10;
    }
    if (arg1 & 2) {
        var_r4 |= 0x20;
    }
    if (arg1 & 4) {
        var_r4 |= 0x40;
    }
    func_02001df8(var_r4);
}
