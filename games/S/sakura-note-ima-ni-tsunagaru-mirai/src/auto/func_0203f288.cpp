#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual s32 v();
};
extern "C" {
s32 func_0203ea5c(...);
s32 func_02040660(...);
s32 func_020405d4(...);
s32 func_0203c76c(...);
s32 func_0203ebac(...);
s32 func_02008a40(...);
s32 func_0203eba4(...);
void func_0203ca84(...);
void func_0203cc20(...);
s32 func_0203ea08(...);
void func_0203d6f4(...);
void func_0203cea8(...);
void func_0203d344(...);
void func_0201bb48(...);
void func_0203c048(...);
extern M2C_UNK data_0209425c;
extern M2C_UNK data_02094270;
extern M2C_UNK data_021bc554;
extern M2C_UNK data_021bca48;

void func_0203f288(s32 arg0) {
    s32 var_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    var_r6 = (s32) (0);
    var_r7 = (s32) (0);
    var_r8 = (s32) (0);
    var_r9 = (s32) (0);
    if (func_0203ea5c(arg0) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0xC0));
    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (((VC0 *) (arg0))->v());
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (func_02040660(arg0));
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (func_020405d4(arg0));
    var_r4 = (s32) (0);
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) ((u16) (M2C_FIELD(arg0, u16 *, 0x10) & ~4));
    do {
        if (var_r4 != M2C_FIELD(arg0, s32 *, 8)) {
            temp_r0 = (s32) (func_0203c76c(&data_021bca48, var_r4));
            if (temp_r0 != 0) {
                if (func_0203ebac(temp_r0) == 1) {
                    var_r0 = (s32) (temp_r0);
                    if (temp_r0 != 0) {
                        var_r0 = (s32) (func_02008a40(var_r0, &data_0209425c, &data_02094270, -1));
                    }
                    if (var_r6 == 0) {
                        if (M2C_FIELD(arg0, s32 *, 0xF8) == M2C_FIELD(var_r0, s32 *, 0xF8)) {
                            var_r6 = (s32) (1);
                        } else {
                            var_r6 = (s32) (0);
                        }
                    }
                    if (var_r7 == 0) {
                        if (M2C_FIELD(arg0, s32 *, 0x100) == M2C_FIELD(var_r0, s32 *, 0x100)) {
                            var_r7 = (s32) (1);
                        } else {
                            var_r7 = (s32) (0);
                        }
                    }
                }
                if (var_r8 == 0) {
                    if (M2C_FIELD(arg0, s32 *, 0xD0) == M2C_FIELD(temp_r0, s32 *, 0xD0)) {
                        var_r8 = (s32) (1);
                    } else {
                        var_r8 = (s32) (0);
                    }
                }
                if (var_r9 == 0) {
                    if ((M2C_FIELD(arg0, s32 *, 0x14) == func_0203eba4(temp_r0)) && (M2C_FIELD(arg0, s32 *, 0xE0) == M2C_FIELD(temp_r0, s32 *, 0xE0))) {
                        if (M2C_FIELD(arg0, s32 *, 0xD8) == M2C_FIELD(temp_r0, s32 *, 0xD8)) {
                            var_r9 = (s32) (1);
                        } else {
                            var_r9 = (s32) (0);
                        }
                    }
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x180);
    if (var_r6 == 0) {
        func_0203ca84(&data_021bca48, M2C_FIELD(arg0, s32 *, 0xF8));
    }
    if (var_r7 == 0) {
        func_0203cc20(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x100));
    }
    if (func_0203ea08(arg0) == 1) {
        func_0203d6f4(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58));
    }
    if (var_r8 == 0) {
        func_0203cea8(&data_021bca48, M2C_FIELD(arg0, s32 *, 0xD0));
        if (func_0203ea08(arg0) == 0) {
            func_0203d6f4(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58));
        }
    }
    if (var_r9 == 0) {
        func_0203d344(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0xD8));
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) (-1);
    if (func_0203ea08(arg0) == 1) {
        temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x160));
        if (temp_r0_2 != -1) {
            func_0201bb48(temp_r0_2);
        }
    }
    func_0203c048(&data_021bc554, arg0 + 0x18);
}
}
