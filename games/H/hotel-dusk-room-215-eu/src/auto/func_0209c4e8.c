#include "m2c.h"

void func_0208b83c();
s32 func_0208b57c();
s32 func_0208b604();
s32 _s32_div_f();
extern M2C_UNK data_020fd1d0;
extern M2C_UNK data_020fd1d4;
extern M2C_UNK data_020fd1d8;
extern M2C_UNK data_020fd1dc;
extern M2C_UNK data_020fd1e0;
extern M2C_UNK data_020fd1e4;
extern M2C_UNK data_02105024;

void func_0209c4e8(void *arg0) {
    s32 temp_ip;
    s32 temp_r6;
    s32 *var_r7;
    s32 var_r8;
    s32 var_r9;
    s32 temp_r4;
    s32 temp_r1;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18);
    var_r7  = M2C_FIELD(arg0, s32 *, 0) + (temp_r6 * 8);
    func_0208b83c(&data_02105024, 0);
    var_r8 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        var_r9 = 0x20;
    loop_2:
        if ((s32) (var_r8 + temp_r6) < (s32) M2C_FIELD(arg0, s32 *, 8)) {
            temp_ip = *var_r7;
            var_r7  = (s32 *) ((s8 *) var_r7 + 8);
            func_0208b57c(&data_02105024, 0, 0x2C, (s16) var_r9, temp_ip);
            var_r8 += 1;
            var_r9 += 0x10;
            if (var_r8 < (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
                goto loop_2;
            }
        }
    }
    func_0208b57c(&data_02105024, 0, 0x1C, (s32) (s16) ((M2C_FIELD(arg0, s32 *, 0x1C) * 0x10) + 0x20), &data_020fd1d0);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        func_0208b57c(&data_02105024, 0, 0, 4, &data_020fd1d4);
        func_0208b57c(&data_02105024, 0, 0xAC, 4, &data_020fd1d8);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        func_0208b604(&data_02105024, 0, 4, &data_020fd1dc, /* extra? */ temp_r4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0208b57c(&data_02105024, 0, 0, 0xEB, &data_020fd1e0);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    func_0208b57c(&data_02105024, 0, 0x90, 0xEF, &data_020fd1e4, /* extra? */ (M2C_FIELD(arg0, s32 *, 0x18) + 1),
                  /* extra? */ _s32_div_f(M2C_FIELD(arg0, s32 *, 8) + (temp_r1 - 1), temp_r1));
}
