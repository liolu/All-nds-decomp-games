/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcdb4();
void func_020abc28();
void func_02016c68();
void func_020a3818();
void func_020abd84();
void func_020abdb8();
void func_020bceb8();
void func_020a719c();
void func_020acb28();
void func_020ad0b8();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov083_0222c9bc;
extern M2C_UNK data_ov083_0222ca7c;
extern M2C_UNK data_ov083_0222cbb0;

void func_ov083_02229aa0(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r7;

    func_020bcdb4(sp14, &data_021ebfe9, 6, 5, 0);
    func_020abc28(arg0 + 0x3C, sp14);
    func_02016c68(sp14);
    func_020a3818(sp34, &data_ov083_0222ca7c);
    func_020abd84(arg0 + 0x3C, sp34, 1);
    func_020abdb8(arg0 + 0x3C, 0x5A);
    func_020bcdb4(spC, &data_021ebfe9, 6, 6, 0);
    func_020abc28(arg0 + 0x44, spC);
    func_02016c68(spC);
    func_020a3818(sp28, &data_ov083_0222ca7c);
    func_020abd84(arg0 + 0x44, sp28, 1);
    var_r7 = 0;
    do {
        func_020bceb8(sp4, &data_021ebfe9, 1, 0);
        func_020abc28((arg0 + 0x4C + var_r7 * 8), sp4);
        func_02016c68(sp4);
        func_020a719c((arg0 + 0x4C + var_r7 * 8), 1);
        func_020acb28((arg0 + 0x4C + var_r7 * 8), 1);
        func_020ad0b8((arg0 + 0x4C + var_r7 * 8), 3, 3);
        func_020a3818(sp1C, ((M2C_UNK *) ((s8 *) &data_ov083_0222cbb0 + var_r7 * 0xC)));
        func_020abd84((arg0 + 0x4C + var_r7 * 8), sp1C, 1);
        func_020abdb8((arg0 + 0x4C + var_r7 * 8), *((s32 *) ((s8 *) &data_ov083_0222c9bc + var_r7 * 4)));
        var_r7 += 1;
    } while (var_r7 < 2);
}
