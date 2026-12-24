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
    virtual void v(s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
extern "C" {
s32 func_02052f40(...);                                
M2C_UNK func_02052f64(...);              
M2C_UNK func_0206fdc0(...);                
M2C_UNK func_ov156_0223607c(...);           
M2C_UNK func_ov156_02239cdc(...);                
M2C_UNK func_ov156_02239d30(...);                
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e273c;

void func_ov156_02237860(void) {
    s8 *temp_r4;

    temp_r4 = (s8 *) (M2C_FIELD(&data_021e1a3c, s8 **, 4));
    if (func_02052f40() == 0x30) {
        if (M2C_FIELD(temp_r4, s32 *, 0x6F8) != 6) {
            if (M2C_FIELD(temp_r4, u8 *, 0x656) != 0) {
                func_ov156_0223607c(temp_r4 + 0x298, 1);
            }
            ((VC3 *) ((s8 *)(temp_r4) + 0x804))->v((s32) (0));
            ((VC2 *) ((s8 *)(temp_r4) + 0x8C0))->v((s32) (0));
            ((VC1 *) (M2C_FIELD(&data_021e263c, s8 ***, 0x18)))->v((s32) (0));
            if ((u32) (M2C_FIELD(&data_021e273c, s32 *, 0x18) - 9) <= 1U) {
                func_0206fdc0(M2C_FIELD(&data_021e263c, s8 ***, 0x18), 5);
            }
            if (((M2C_FIELD(temp_r4, u8 *, 0x169) == 0) || (M2C_FIELD(temp_r4, s32 *, 0x150) != 0)) && ((M2C_FIELD(temp_r4, u8 *, 0x265) == 0) || (M2C_FIELD(temp_r4, s32 *, 0x24C) != 0))) {
                M2C_FIELD(temp_r4, s32 *, 0x6F8) = (s32) (4);
                M2C_FIELD(temp_r4, s8 *, 0x6FC) = (s8) (0);
                func_02052f64(&data_021e1a3c);
                return;
            }
            M2C_FIELD(temp_r4, s32 *, 0x6F8) = (s32) (4);
            func_02052f64(&data_021e1a3c, 0);
        }
    } else {
        if ((M2C_FIELD(temp_r4, u8 *, 0x265) != 0) && (M2C_FIELD(temp_r4, s32 *, 0x24C) == 0)) {
            func_ov156_02239d30(temp_r4);
        } else {
            func_ov156_02239cdc(temp_r4);
        }
        ((VC0 *) (temp_r4))->v();
    }
}
}
