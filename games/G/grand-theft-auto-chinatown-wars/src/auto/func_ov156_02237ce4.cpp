/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void v();
};
extern "C" {
M2C_UNK func_0200c3dc(...);
M2C_UNK func_0200c408(...);
M2C_UNK func_0200c420(...);
s32 func_02052f40(...);
M2C_UNK func_0206c1c4(...);
M2C_UNK func_0206c1cc(...);
M2C_UNK func_0206c3d4(...);
M2C_UNK func_ov156_02239d08(...);
M2C_UNK func_ov156_02239d30(...);
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_ov000_0221b968;
extern M2C_UNK data_ov000_0221b9c8;

void func_ov156_02237ce4(s8 *arg0, s8 *arg1) {
    s32 var_r0;
    s8 *temp_r0;
    s8 *temp_r0_2;

    if ((M2C_FIELD(arg0, s32 *, 0x6F8) != 3) || (M2C_FIELD(arg0, u8 *, 0x656) != 0)) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x73C) == 0) {
        func_0206c3d4(arg1, 1);
        ((VC0 *) (arg0))->v();
        if (M2C_FIELD(arg1, u8 *, 0x6D) == 0) {
            func_0200c420(M2C_FIELD(arg0, s8 **, 0x768), 0);
            if (arg1 == (arg0 + 0xA0)) {
                if (M2C_FIELD(arg0, u8 *, 0x760) == 0) {
                    func_ov156_02239d08(arg0);
                    M2C_FIELD(arg0, u8 *, 0x760) = (u8) (1U);
                }
            } else {
                if (M2C_FIELD(arg0, s32 *, 0x718) == 0) {
                    if (M2C_FIELD(arg0, s8 **, 0x768) != NULL) {
                        M2C_FIELD(arg0, s8 *, 0x800) = (s8) (1);
                        if (func_02052f40(&data_021e1a3c) == 0x30) {
                            if ((M2C_FIELD(&data_ov000_0221b968, u8 *, 8) != 0) &&
                                (M2C_FIELD(&data_ov000_0221b9c8, u8 *, 8) != 0)) {
                                var_r0 = (s32) (1);
                            } else {
                                var_r0 = (s32) (0);
                            }
                            if (var_r0 != 0) {
                                func_0200c3dc(M2C_FIELD(arg0, s8 **, 0x768),
                                              M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x90), s32 *, 4) + 0xF0);
                            } else {
                                func_0200c3dc(M2C_FIELD(arg0, s8 **, 0x768),
                                              M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x90), s32 *, 4) + 0x104);
                            }
                        } else {
                            func_0200c3dc(M2C_FIELD(arg0, s8 **, 0x768),
                                          M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x90), s32 *, 4) + 0x12C);
                        }
                        temp_r0 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x768));
                        func_0200c408(temp_r0, 0x87, M2C_FIELD(temp_r0, s16 *, 0x1A));
                    }
                    func_0206c1c4(arg1, 0);
                    func_0206c1cc(arg1);
                } else {
                    temp_r0_2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x768));
                    if (temp_r0_2 != NULL) {
                        func_0200c420(temp_r0_2, 0);
                    }
                }
                func_ov156_02239d30(arg0);
            }
            M2C_FIELD(arg1, s8 *, 0xC9) = (s8) (1);
        }
    }
}
}
