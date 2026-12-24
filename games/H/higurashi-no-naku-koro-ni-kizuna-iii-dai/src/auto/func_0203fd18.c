#include "m2c.h"

s32 func_0203fe00();
void func_0203f8cc();
void func_020415b8();
void func_020412a4();
void func_0203f8d8();
s32 func_0200e80c();
s32 func_0203fd18(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r6;
    s8 var_r7;
    void *temp_r1;

    if (arg0 == 0) {
        return arg0;
    }
    var_r0 = func_0203fe00(arg0);
    if (arg1 == var_r0) {
        return var_r0;
    }
    if (arg1 == 1) {
        func_0203f8cc();
        if (((s32) M2C_FIELD(arg0, s8 *, 4) >= 1) && (M2C_FIELD(arg0, s8 *, 3) == 1) && (M2C_FIELD(arg0, s8 *, 2) == 2)) {
            var_r7 = 2;
        } else {
            var_r7 = M2C_FIELD(arg0, s8 *, 3);
        }
        var_r6 = 0;
        if ((s32) var_r7 > 0) {
            do {
                func_020415b8(((struct {
                                  u8 p[0x20];
                                  s32 e[1];
                              } *) (arg0))
                                  ->e[var_r6]);
                M2C_FIELD(((struct {
                              u8 p[0x20];
                              void *e[1];
                          } *) (arg0))
                              ->e[var_r6],
                          s32 *, 0x14) = 0;
                func_020412a4((s32) ((struct {
                                  u8 p[0x20];
                                  void *e[1];
                              } *) (arg0))
                                  ->e[var_r6]);
                var_r6 += 1;
            } while (var_r6 < (s32) var_r7);
        }
        M2C_FIELD(arg0, s8 *, 6) = 2;
        M2C_FIELD(arg0, u8 *, 1) = (u8) (M2C_FIELD(arg0, u8 *, 1) | 1);
        func_0203f8d8();
        M2C_FIELD(arg0, s16 *, 0x2E) = 0;
        M2C_FIELD(arg0, s16 *, 0x30) = 0;
        M2C_FIELD(arg0, s16 *, 0x2C) = 0;
        M2C_FIELD(arg0, s16 *, 0x44) = 0;
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x38);
        if (temp_r0 == 0) {
            return temp_r0;
        }
        return func_0200e80c(temp_r0, 0, M2C_FIELD(arg0, u16 *, 0x34) * 2);
    }
    if (arg1 == 0) {
        var_r0                   = M2C_FIELD(arg0, u8 *, 1) ^ 1;
        M2C_FIELD(arg0, u8 *, 1) = (u8) var_r0;
    }
    return var_r0;
}
