/* compiler: 2.0/sp2p2 */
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
    virtual void v();
};
extern "C" {
void func_02058abc(...);
extern u16 data_020b8258;

void func_ov009_020c60f4(s8 *arg0, s32 arg1) {
    s32 temp_r0;
    u8 temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0x8E) == 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x94) > 0) {
            M2C_FIELD(arg0, u8 *, 0x98)  = (u8) (1U);
            temp_r0                      = (s32) (M2C_FIELD(arg0, s32 *, 0x94) - data_020b8258);
            M2C_FIELD(arg0, s32 *, 0x94) = (s32) (temp_r0);
            if (temp_r0 <= 0) {
                M2C_FIELD(arg0, s32 *, 0x94) = (s32) (0);
                M2C_FIELD(arg0, u8 *, 0x98)  = (u8) (0U);
            }
        }
        temp_r0_2 = (u8) (M2C_FIELD(arg0, u8 *, 0x98));
        switch (temp_r0_2) {
            case 0:
                M2C_FIELD(arg0, u8 *, 0x5F)  = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x5F) & ~4));
                M2C_FIELD(arg0, s32 *, 0x40) = (s32) (0x100000);
                M2C_FIELD(arg0, s32 *, 0x44) = (s32) (0xC0000);
                break;
            case 1:
                M2C_FIELD(arg0, u8 *, 0x5F)  = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x5F) & ~4));
                M2C_FIELD(arg0, s32 *, 0x40) = (s32) (0x100000);
                M2C_FIELD(arg0, s32 *, 0x44) = (s32) (0xC2000);
                break;
        }
    }
    ((VC1 *) (arg0))->v();
    ((VC0 *) (arg0))->v();
    func_02058abc(arg0, arg1);
}
}
