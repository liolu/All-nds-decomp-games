#include "m2c.h"

s32 func_020d9184();
s32 func_020d8cd4();
s32 func_020d927c();
s32 func_020d9110();
void func_02067da8();
void func_0207ef2c();
void func_0207edc8();
s32 func_020c2658();
s32 func_0207ece0();
s32 func_0207ee6c();
extern M2C_UNK data_020f6414;

s32 func_02067c14(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r5;
    s32 temp_r6;
    void *var_r6;
    s32 var_r7;
    void *temp_r8;
    s32 var_r9;

    if (arg1 > (s32) M2C_FIELD(arg0, s32 *, 0x394)) {
        return -1;
    }
    M2C_FIELD(arg0, s32 *, 0x39C) = (s32) M2C_FIELD(arg0, s32 *, 0x398);
    temp_r4                       = func_020d9184(arg1);
    temp_r0 = func_020d9110(func_020d927c(0x43000000, func_020d8cd4(temp_r4, func_020d9184(M2C_FIELD(arg0, s32 *, 0x394)))));
    M2C_FIELD(arg0, s32 *, 0x398) = temp_r0;
    var_r5                        = M2C_FIELD(arg0, s32 *, 0x39C);
    if ((s32) (temp_r0 - var_r5) > 1) {
        temp_r6 = temp_r0 - 1;
        if (var_r5 < temp_r6) {
            do {
                func_02067da8(arg0, var_r5, 0xA);
                var_r5 += 1;
            } while (var_r5 < temp_r6);
        }
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x398) - 1;
    if (temp_r1 >= 0) {
        func_02067da8(arg0, temp_r1, 0xA);
    }
    func_02067da8(arg0, M2C_FIELD(arg0, s32 *, 0x398), 0xB);
    func_02067da8(arg0, M2C_FIELD(arg0, s32 *, 0x398) + 1, 9);
    var_r9 = 0;
    var_r7 = 0;
    var_r6 = arg0 + 0x44;
    do {
        temp_r8 = arg0 + var_r9;
        if (M2C_FIELD(temp_r8, u8 *, 0x384) != 0) {
            func_0207ef2c(var_r6, 0);
            func_0207edc8(var_r6);
            func_020c2658(((struct {
                              u8 p[4];
                              s32 v[1];
                          } *) (arg0))
                                  ->v[var_r9] +
                              0x1E,
                          0x80);
            func_0207ece0(var_r6, (s32) M2C_FIELD(arg0, u8 *, 0x38C),
                          ((struct {
                              u8 p[4];
                              s32 v[1];
                          } *) (arg0))
                              ->v[var_r9],
                          &data_020f6414, 0);
            func_0207ee6c(var_r6, (s32) M2C_FIELD(arg0, u8 *, 0x38C), 0x40000000, M2C_FIELD(arg0, s16 *, 0x38E) + var_r7,
                          (s32) M2C_FIELD(arg0, s16 *, 0x390), 0, 0, 0);
        }
        var_r9 += 1;
        M2C_FIELD(temp_r8, u8 *, 0x384) = 0U;
        var_r6 += 0x68;
        var_r7 += 0x10;
    } while (var_r9 < 8);
    return M2C_FIELD(arg0, s32 *, 0x39C);
}
