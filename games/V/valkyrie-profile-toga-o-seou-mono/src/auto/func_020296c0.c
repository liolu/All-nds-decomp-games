/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0202000c();
void func_02020050();
extern M2C_UNK data_020b170c;
extern M2C_UNK data_020b1718;
extern M2C_UNK data_020b1724;
extern M2C_UNK data_020b1b64;

void func_020296c0(void) {
    s32 var_r6;
    M2C_UNK *var_r7;
    M2C_UNK *var_r9;
    s32 var_r10;

    func_0202000c(&data_020b1718, 0x14);
    func_0202000c(&data_020b170c, 0x14);
    var_r6 = 0;
    var_r7 = &data_020b1724;
    do {
        M2C_FIELD(var_r7, s8 *, 0x2C) = 0;
        M2C_FIELD(var_r7, s8 *, 0x3C) = var_r6;
        func_02020050(&data_020b170c, var_r7);
        var_r6 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0x44);
    } while ((s32) var_r6 < 0x10);
    var_r10 = 0;
    var_r9  = &data_020b1b64;
    do {
        func_0202000c(var_r9, 0xC);
        func_0202000c((s8 *) var_r9 + 0xC, 0);
        M2C_FIELD(var_r9, s8 *, 0x20)  = 0x7F;
        M2C_FIELD(var_r9, s32 *, 0x18) = 1;
        var_r10 += 1;
        M2C_FIELD(var_r9, s32 *, 0x1C) = 0;
        var_r9                         = (M2C_UNK *) ((s8 *) var_r9 + 0x24);
    } while (var_r10 < 0x20);
}
