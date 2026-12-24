/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a7004();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov078_0222fe20;
extern s32 data_ov078_022305d4;
extern M2C_UNK data_ov078_02230dbc;

void func_ov078_0222d3bc(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 temp_r0;
    s32 var_r6;

    var_r6 = 0;
    do {
        func_020bcfa0(sp20, &data_021ebfe9, (arg0 + 0xE4), 0, 1, 0);
        func_020b785c((arg0 + 0xC4 + var_r6 * 8), sp20);
        func_02016c74(sp20);
        func_020a7004((arg0 + 0xC4 + var_r6 * 8), 1, 1, 1, 1, 1, 1, 0, 0, 0);
        if (var_r6 == 3) {
            func_020a3818(sp34, &data_ov078_0222fe20);
            func_020a6d30((arg0 + 0xC4 + var_r6 * 8), sp34, 0, 0);
            func_020b40d4((arg0 + 0xC4 + var_r6 * 8), 0x6E);
        } else {
            func_020a3818(sp28, ((M2C_UNK *) ((s8 *) &data_ov078_02230dbc + var_r6 * 0xC)));
            func_020a6d30((arg0 + 0xC4 + var_r6 * 8), sp28, 0, 0);
            func_020b40d4((arg0 + 0xC4 + var_r6 * 8), *((s32 *) ((s8 *) &data_ov078_022305d4 + var_r6 * 4)));
        }
        var_r6 += 1;
    } while (var_r6 < 4);
    func_020b8824(arg0 + 0xC4, 8);
    func_020b8824(arg0 + 0xCC, 0x13);
    func_020b8824(arg0 + 0xD4, 3);
    temp_r0 = arg0 + 0xDC;
    func_020b8824(temp_r0, 0xA);
}
