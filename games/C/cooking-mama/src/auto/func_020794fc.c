/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02078f20();
s32 func_0207b950();
s32 func_0207b93c();
void func_02078dc8();
void func_02078b4c();
void func_02078c70();
void func_02078ed0();
M2C_UNK func_02079674();                         /* extern */
extern s16 data_0207c53c[];
extern s32 data_020c2b14;
extern s32 data_0211654c;

void func_020794fc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r7;
    s32 var_r6;
    s32 temp_r1;
    s32 temp_r2_2;
    s32 var_r0_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (M2C_FIELD(arg0, u16 *, 0x4A) == 0) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x34);
        if (temp_r2 != -1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            data_020c2b14 = temp_r2;
            func_02079674(temp_r4, &data_020c2b14);
            data_020c2b14 = -1;
            return;
        }
        func_02079674(temp_r4);
        return;
    }
    func_02078f20();
    if (M2C_FIELD(arg0, u16 *, 0x4A) & 8) {
        var_r7 = M2C_FIELD(arg0, s16 *, 0x46);
        var_r6 = M2C_FIELD(arg0, s16 *, 0x44);
        if (func_0207b950(data_0211654c) != 0) {
            var_r6 = 0 - var_r6;
        }
        if (func_0207b93c(data_0211654c) != 0) {
            var_r7 = 0 - var_r7;
        }
        func_02078dc8(var_r6 << 0xC, var_r7 << 0xC, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x4A) & 4) {
        temp_r1 = ((s32) M2C_FIELD(arg0, u16 *, 0x48) >> 4) * 2;
        func_02078b4c((s32) data_0207c53c[temp_r1], (s32) * ((s16 *) ((s8 *) data_0207c53c + ((temp_r1 + 1) * 2))),
                      data_0207c53c);
    }
    if (M2C_FIELD(arg0, u16 *, 0x4A) & 2) {
        func_02078c70(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 0x1000);
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r2_2 != -1) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        data_020c2b14 = temp_r2_2;
        func_02079674(temp_r4, &data_020c2b14);
        data_020c2b14 = -1;
    } else {
        func_02079674(temp_r4);
    }
    func_02078ed0(1);
}
