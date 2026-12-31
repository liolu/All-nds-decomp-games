#include "m2c.h"

void func_02075cf8();
s32 func_0203c76c();
void func_02040640();
s32 func_0203dfb4();
void func_0203ebdc();
s32 func_0203ec98();
void func_0203ed50();
s32 func_02042fe8();
void func_02076110();
M2C_UNK func_0203ef50();                /* extern */
s32 func_02073dc0();                             /* extern */
extern M2C_UNK data_021bca48;
extern M2C_UNK data_021c0648;

void func_020720f8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 var_r10;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r8;
    s32 var_r8_2;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    func_02075cf8(arg0);
    var_r8 = M2C_FIELD(arg0, s32 *, 0x2F4);
    var_r7 = 0;
    if (var_r8 > 0x20) {
        var_r8 = 0x20;
    }
    if (var_r8 > 0) {
        do {
            temp_r1 = ((struct { u8 p[0x2FC]; s32 v[1]; } *) (arg0))->v[var_r7];
            if (temp_r1 != -1) {
                func_02040640(func_0203c76c(&data_021bca48, temp_r1), 1);
            }
            var_r7 += 1;
        } while (var_r7 < var_r8);
    }
    var_r8_2 = 8;
    var_r7_2 = 0xC0;
    do {
        temp_r2 = arg0 + (M2C_FIELD(arg0, s32 *, 0x60) * 4);
        if (M2C_FIELD(temp_r2, s32 *, 0x4B8) & (1 << var_r8_2)) {
            if (((struct { u8 p[0x438]; s32 v[1]; } *) (arg0))->v[var_r8_2] == -1) {
                ((struct { u8 p[0x438]; s32 v[1]; } *) (arg0))->v[var_r8_2] = func_0203dfb4(&data_021bca48, 0, -1, 0x1048, 0x1046, 0x1047, 0x104A);
            }
            temp_r0 = func_0203c76c(&data_021bca48, ((struct { u8 p[0x438]; s32 v[1]; } *) (arg0))->v[var_r8_2]);
            temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x2F0) + var_r7_2;
            func_0203ebdc(temp_r0, M2C_FIELD(temp_r2_2, u16 *, 4) << 0xC, M2C_FIELD(temp_r2_2, u16 *, 6) << 0xC);
            func_0203ec98(temp_r0, 1);
            func_0203ed50(temp_r0, 0x3A98);
        } else if ((M2C_FIELD(temp_r2, s32 *, 0x4C8) & (1 << var_r8_2)) && (var_r8_2 < 0x18)) {
            if (((struct { u8 p[0x438]; s32 v[1]; } *) (arg0))->v[var_r8_2] == -1) {
                ((struct { u8 p[0x438]; s32 v[1]; } *) (arg0))->v[var_r8_2] = func_0203dfb4(&data_021bca48, 0, -1, 0x1048, 0x1046, 0x1047, 0x104A);
            }
            temp_r0_2 = func_0203c76c(&data_021bca48, ((struct { u8 p[0x438]; s32 v[1]; } *) (arg0))->v[var_r8_2]);
            temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x2F0) + var_r7_2;
            func_0203ebdc(temp_r0_2, M2C_FIELD(temp_r2_3, u16 *, 4) << 0xC, M2C_FIELD(temp_r2_3, u16 *, 6) << 0xC);
            func_0203ec98(temp_r0_2, 1);
            func_0203ed50(temp_r0_2, 0x3A98);
            func_0203ef50(temp_r0_2, 1);
        }
        var_r7_2 += 0x18;
        var_r8_2 += 1;
    } while (var_r8_2 < 0x20);
    if (func_02073dc0(arg0) > 1) {
        var_r10 = 0;
        do {
            if (((struct { u8 p[0x4D8]; s32 v[1]; } *) (arg0))->v[var_r10] == -1) {
                ((struct { u8 p[0x4D8]; s32 v[1]; } *) (arg0))->v[var_r10] = func_0203dfb4(&data_021bca48, 0, -1, 0x1030, 0x102E, 0x102F, 0x1032);
            }
            temp_r0_3 = func_0203c76c(&data_021bca48, ((struct { u8 p[0x4D8]; s32 v[1]; } *) (arg0))->v[var_r10]);
            if (temp_r0_3 != 0) {
                func_0203ec98(temp_r0_3, 1);
                func_0203ed50(temp_r0_3, 0x4268);
                if (var_r10 == 0) {
                    func_0203ebdc(temp_r0_3, 0x8000, 0x60000);
                    func_0203ef50(temp_r0_3, 0xE);
                } else {
                    func_0203ebdc(temp_r0_3, 0xF0000, 0x60000);
                    func_0203ef50(temp_r0_3, 0xF);
                }
            }
            var_r10 += 1;
        } while (var_r10 < 2);
    }
    func_02076110(arg0, 2, 0, 0x80000052, func_02042fe8(&data_021c0648, M2C_FIELD(arg0, s32 *, 0x60)), 0x20, 0xA6, 0x2000);
}
