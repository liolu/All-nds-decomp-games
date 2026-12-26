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
    virtual void d25();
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
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void v(s32);
};
extern "C" {
void func_020524b8(...);
void func_0200685c(...);
void func_0200760c(...);
void func_020076d0(...);
void func_02007b7c(...);
extern s32 data_020b8b98;
extern s8 *data_020b8bcc;
extern M2C_UNK data_020be0b0;

void func_02075444(s8 *arg0) {
    s8 *temp_r1;

    if ((u32) M2C_FIELD(arg0, u32 *, 0xFC) <= 1U) {
        return;
    }
    if (M2C_FIELD(&data_020be0b0, u8 *, 0) == 1) {
        M2C_FIELD(&data_020be0b0, u8 *, 0)  = (u8) (0U);
        M2C_FIELD(&data_020be0b0, s8 *, 1)  = (s8) (0);
        M2C_FIELD(&data_020be0b0, s32 *, 8) = (s32) (0);
        func_020524b8(data_020b8b98, 1);
        func_0200685c(arg0 + 0xB8);
    }
    M2C_FIELD(data_020b8b98, u8 *, 0x6E) = (u8) ((u8) ((M2C_FIELD(data_020b8b98, u8 *, 0x6E) & ~1) | 1));
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x148) << 0x1F) >> 0x1F) != 0) {
        temp_r1                        = (s8 *) (M2C_FIELD(data_020b8bcc, s8 **, 0xD8));
        M2C_FIELD(temp_r1, u8 *, 0x6A) = (u8) ((u8) ((M2C_FIELD(temp_r1, u8 *, 0x6A) & ~1) | 1));
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x148) << 0x1E) >> 0x1F) != 0) {
        if ((u32) M2C_FIELD(arg0, u16 *, 0xF4) >= 2U) {
            func_0200760c((1 << M2C_FIELD(arg0, u8 *, 0x13D)) | (1 << M2C_FIELD(arg0, u8 *, 0x13E)), 0, 1, 0);
            func_020076d0((1 << M2C_FIELD(arg0, u8 *, 0x13D)) | (1 << M2C_FIELD(arg0, u8 *, 0x13E)), 0);
        } else {
            func_0200760c(1 << M2C_FIELD(arg0, u8 *, 0x13D), 0, 1, 0);
            func_020076d0(1 << M2C_FIELD(arg0, u8 *, 0x13D), 0);
        }
        func_02007b7c(1);
        M2C_FIELD(arg0, u8 *, 0x148) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x148) & ~2));
    }
    ((VC1 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x110)));
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x148) << 0x1F) >> 0x1F) != 0) {
        ((VC0 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x114)));
    }
    M2C_FIELD(arg0, u32 *, 0xFC) = (u32) (1U);
}
}
