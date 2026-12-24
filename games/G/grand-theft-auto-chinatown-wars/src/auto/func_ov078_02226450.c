/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_ov078_022265c4();
void func_ov078_02226710();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov078_0222fd88;
extern s32 data_ov078_0222fda8;
extern s32 data_ov078_0222fdb0;
extern M2C_UNK data_ov078_0222ffac;
extern M2C_UNK data_ov078_0222ffb8;
extern M2C_UNK data_ov078_0222ffc4;
extern M2C_UNK data_ov078_02230204;
extern M2C_UNK data_ov078_0223021c;
extern M2C_UNK data_ov078_02230234;

void func_ov078_02226450(s32 arg0, s32 arg1) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 var_r7_3;
    s32 var_r7_2;
    s32 var_r7;

    func_020af454(arg0);
    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x24, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp8);
    func_02016c74(sp8);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020a3818(sp4C, &data_ov078_0222ffac);
            func_020a6d30(arg0 + 0x1C, sp4C, 0, 0);
            func_020b40d4(arg0 + 0x1C, 0x163);
            var_r7 = 0;
            do {
                func_020a3818(sp40, ((M2C_UNK *) ((s8 *) &data_ov078_02230204 + var_r7 * 0xC)));
                func_ov078_022265c4((arg0 + 0x2C + var_r7 * 0x38), sp40, *((s32 *) ((s8 *) &data_ov078_0222fdb0 + var_r7 * 4)),
                                    2, 0);
                func_ov078_02226710((arg0 + 0x2C + var_r7 * 0x38));
                var_r7 += 1;
            } while (var_r7 < 2);
            return;
        case 1:
            func_020a3818(sp34, &data_ov078_0222ffb8);
            func_020a6d30(arg0 + 0x1C, sp34, 0, 0);
            func_020b40d4(arg0 + 0x1C, 5);
            var_r7_2 = 0;
            do {
                func_020a3818(sp28, ((M2C_UNK *) ((s8 *) &data_ov078_0223021c + var_r7_2 * 0xC)));
                func_ov078_022265c4((arg0 + 0x2C + var_r7_2 * 0x38), sp28,
                                    *((s32 *) ((s8 *) &data_ov078_0222fda8 + var_r7_2 * 4)), 2, 0);
                func_ov078_02226710((arg0 + 0x2C + var_r7_2 * 0x38));
                var_r7_2 += 1;
            } while (var_r7_2 < 2);
            return;
        case 2:
            func_020a3818(sp1C, &data_ov078_0222ffc4);
            func_020a6d30(arg0 + 0x1C, sp1C, 0, 0);
            func_020b40d4(arg0 + 0x1C, 0x15E);
            var_r7_3 = 0;
            do {
                func_020a3818(sp10, ((M2C_UNK *) ((s8 *) &data_ov078_02230234 + var_r7_3 * 0xC)));
                func_ov078_022265c4((arg0 + 0x2C + var_r7_3 * 0x38), sp10,
                                    *((s32 *) ((s8 *) &data_ov078_0222fd88 + var_r7_3 * 4)), 2, 0);
                func_ov078_02226710((arg0 + 0x2C + var_r7_3 * 0x38));
                var_r7_3 += 1;
            } while (var_r7_3 < 2);
            return;
    }
}
