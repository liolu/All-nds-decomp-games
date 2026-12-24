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
    virtual void v();
};
struct VC1 {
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
    virtual void v();
};
extern "C" {
s32 func_02052f40(...);
M2C_UNK func_0209ac08(...);
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178120;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021eb1d4;
extern M2C_UNK data_021eb854;

void func_0209c030(s32 arg0, s8 *arg1) {
    s32 var_r2;
    s32 var_r3;
    u8 temp_r0;
    s8 **temp_r4;

    var_r3 = (s32) (0);
    if (M2C_FIELD(&data_02178100, u8 *, 4) != 0) {
        var_r2 = (s32) (1);
        if ((M2C_FIELD(&data_02178100, s32 *, 8) != 4) && (M2C_FIELD(&data_02178100, s32 *, 8) != 5)) {
            var_r2 = (s32) (0);
        }
        if (var_r2 != 0) {
            var_r3 = (s32) (1);
        }
    }
    if ((var_r3 != 0) &&
        (temp_r0 = M2C_FIELD(&data_021eb854, u8 *, 4), M2C_FIELD(&data_021eb854, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 0x10),
         M2C_FIELD(&data_021eb854, u8 *, 5)    = (u8) M2C_FIELD(arg1, u8 *, 0x11),
         M2C_FIELD(&data_021eb854, u8 *, 6)    = (u8) M2C_FIELD(arg1, u8 *, 0x12),
         M2C_FIELD(&data_021eb854, u8 *, 7)    = (u8) M2C_FIELD(arg1, u8 *, 0x13),
         M2C_FIELD(&data_021eb854, u8 *, 8)    = (u8) M2C_FIELD(arg1, u8 *, 0x14),
         M2C_FIELD(&data_021eb854, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x18),
         M2C_FIELD(&data_021eb854, u8 *, 0x10) = (u8) M2C_FIELD(arg1, u8 *, 0x1C), M2C_FIELD(&data_021eb854, s8 *, 0x14) = 1,
         (M2C_FIELD(&data_02178120, u8 *, 0x17) == 0))) {
        if (temp_r0 != M2C_FIELD(arg1, u8 *, 0x10)) {
            func_0209ac08(&data_021eb1d4);
            return;
        }
        if ((func_02052f40(&data_021e1a3c) == 0x13) || (func_02052f40(&data_021e1a3c) == 0x16) ||
            (func_02052f40(&data_021e1a3c) == 0x15) || (func_02052f40(&data_021e1a3c) == 0x18) ||
            (func_02052f40(&data_021e1a3c) == 0x17)) {
            temp_r4 = (s8 **) (M2C_FIELD(&data_021e1a3c, s8 ***, 4));
            ((VC1 *) (temp_r4))->v();
            ((VC0 *) (temp_r4))->v();
        }
    }
}
}
