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
    virtual void v(s32);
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
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void v(s32);
};
extern "C" {
s32 func_ov006_020c7170(...);
s32 func_02067f80(...);
s32 func_020681e8(...);
void func_ov006_020c7260(...);
s32 func_ov006_020c70f4(...);
extern M2C_UNK data_020bcc00;

void func_ov006_020cab7c(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r5;
    s8 **temp_r0_2;
    s8 **temp_r0_3;
    s8 *temp_r1;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x64));
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        func_ov006_020c7170(temp_r0, (s32) M2C_FIELD(arg0, u8 *, 0x78));
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1));
    }
    func_02067f80(arg0 + 0x20);
    temp_r0_2 = (s8 **) (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x64), s8 ***, 0xC));
    ((VC2 *) (temp_r0_2))->v((s32) (arg0 + 0x20));
    func_020681e8(arg0 + 0x20);
    temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x54));
    if (temp_r5 != M2C_FIELD(arg0, s32 *, 0x74)) {
        func_ov006_020c7260(M2C_FIELD(arg0, s32 *, 0x64), (s32) (s16) temp_r5);
        M2C_FIELD(arg0, s32 *, 0x74) = (s32) (temp_r5);
    }
    temp_r0_3 = (s8 **) (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x64), s8 ***, 0xC));
    ((VC1 *) (temp_r0_3))->v((s32) (arg0 + 0x68));
    if (func_ov006_020c70f4(M2C_FIELD(arg0, s32 *, 0x64)) != 0) {
        return;
    }
    temp_r2 = (s32) (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x64), s32 *, 0x10));
    if (temp_r2 & 4) {
        temp_r1                         = (s8 *) (M2C_FIELD(M2C_FIELD(&data_020bcc00, s8 **, 0xA60), s8 **, 0x20));
        M2C_FIELD(temp_r1, s32 *, 0xFC) = (s32) ((s32) (M2C_FIELD(temp_r1, s32 *, 0xFC) + 1));
    }
    if (temp_r2 & 2) {
        ((VC0 *) (arg0))->v((s32) (0));
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (0);
    M2C_FIELD(arg0, u8 *, 0x14)  = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x14) | 1));
}
}
