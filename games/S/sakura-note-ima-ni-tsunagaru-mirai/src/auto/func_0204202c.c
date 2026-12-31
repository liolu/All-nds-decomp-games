/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02041e70();
void func_02042e34();
void func_02024438();
void func_020244a8();
void func_02024520();
void func_02024590();
void func_02042e94();
void func_02036058();
void func_02054de4();
void func_02030a70();
void func_0204247c();
M2C_UNK func_0200f468();           /* extern */
extern M2C_UNK data_021ba59c;
extern M2C_UNK data_021c1518;

void func_0204202c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    void *temp_r0;

    temp_r4 = func_02041e70();
    func_0200f468(arg1, arg0 + 0x1E8, 0x9A0);
    func_02042e34(arg0);
    var_r5 = 0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 4) > 0) {
        do {
            func_02024438(temp_r4, var_r5, (s32) ((struct { u8 p[0x2F4]; s8 v[1]; } *) (arg1))->v[var_r5]);
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(temp_r4, s32 *, 4));
    }
    var_r5_2 = 0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0xC) > 0) {
        do {
            func_020244a8(temp_r4, var_r5_2, (s32) ((struct { u8 p[0x334]; s16 v[1]; } *) (arg1))->v[var_r5_2]);
            var_r5_2 += 1;
        } while (var_r5_2 < (s32) M2C_FIELD(temp_r4, s32 *, 0xC));
    }
    var_r5_3 = 0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x14) > 0) {
        do {
            func_02024520(temp_r4, var_r5_3, ((struct { u8 p[0x3B4]; s32 v[1]; } *) (arg1))->v[var_r5_3]);
            var_r5_3 += 1;
        } while (var_r5_3 < (s32) M2C_FIELD(temp_r4, s32 *, 0x14));
    }
    var_r5_4 = 0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x1C) > 0) {
        do {
            temp_r0 = arg1 + (var_r5_4 * 8);
            func_02024590(temp_r4, var_r5_4, M2C_FIELD(temp_r0, s32 *, 0x4B4), M2C_FIELD(temp_r0, s32 *, 0x4B8));
            var_r5_4 += 1;
        } while (var_r5_4 < (s32) M2C_FIELD(temp_r4, s32 *, 0x1C));
    }
    func_02042e94(arg0);
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) M2C_FIELD(arg0, s32 *, 0x210);
    func_02036058(&data_021ba59c, arg1 + 0x2A4);
    func_02054de4(&data_021c1518, arg1 + 0x2C);
    func_02030a70(arg1 + 0x2A0);
    func_0204247c(arg0, -1);
}
