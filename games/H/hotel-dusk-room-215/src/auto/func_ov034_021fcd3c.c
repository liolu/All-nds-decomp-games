#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_02005f48();
void func_02007944();
void func_02007a5c();
void func_0202627c();
void func_02026330();
void func_02026cd4();
void func_02026e0c();
void func_02026e68();
void func_02064c2c();
void func_02064da0();
void func_02082f9c();
void func_020834fc();
void func_0208595c();
void func_0208b4e0();
void func_0209b260();
void func_ov034_021fccf0();
void func_ov034_021fdb64();
void func_ov034_022003f8();
void func_ov034_02200f84();
s32 func_02027cf4();
s32 func_02098bec();
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0211018c[];
extern u8 data_ov034_02205a40[];
extern u8 data_ov034_02205a60[];
extern u8 data_ov034_02205a80[];
extern u8 data_ov034_02205a90[];
extern u8 data_ov034_02205aa4[];
extern u8 data_ov034_02205ab8[];
extern u8 data_ov034_02205ac4[];

static inline void SetPlanes(s32 a, s32 b) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (a << 8);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (b << 8);
}

static inline void DisableWindows(void) {
    *(volatile u32 *) 0x04000000 = *(volatile u32 *) 0x04000000 & ~0xE000;
    *(volatile u32 *) 0x04001000 = *(volatile u32 *) 0x04001000 & ~0xE000;
    *(volatile u16 *) 0x04000048 = *(volatile u16 *) 0x04000048 & ~0x3F;
    *(volatile u16 *) 0x04001048 = *(volatile u16 *) 0x04001048 & ~0x3F;
}

s32 func_ov034_021fcd3c(u8 *arg0, s32 arg1) {
    s32 file[68];
    s32 file2[68];

    func_02005f48(data_020fd994, 0);
    func_02026cd4(arg0 + 0xC, arg1);
    func_02026e0c(arg0 + 0xC, 0x39);
    func_02026e68(arg0 + 0xC, 3);
    func_ov034_021fccf0(arg0);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 2;
    DisableWindows();
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02064c2c(arg0);
    func_02064da0(arg0);
    SetPlanes(0, 0x18);
    func_ov034_02200f84(arg0);
    func_ov034_021fdb64(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov034_02205a40, data_ov034_02205a60);
    func_0208b4e0(arg0 + 0xBC4, data_ov034_02205a80, 6, file);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_0208595c(data_020fe578);
    func_0202627c(arg0 + 0xC);
    func_02026330(arg0 + 0xC, 0x27, 5, 0);
    func_0209b260(arg0 + 0xC0C, 0, 0, 1);
    M2C_FIELD(arg0, f32 *, 0xC14) = 0.5f;
    func_ov034_022003f8(arg0);
    M2C_FIELD(arg0, s16 *, 0x2B0) = 1;
    func_01ff9878(file2);
    func_01ff9880(file2, data_ov034_02205a90, data_ov034_02205aa4);
    func_02082f9c(data_020fe578, 1, 0x2B, data_ov034_02205ab8, data_ov034_02205ac4, file2);
    func_020834fc(data_020fe578, 1, 0x2B, -1, -1);
    func_01ff98f8(file2);
    func_01ff987c(file2);
    M2C_FIELD(arg0, s16 *, 0x2B6) = func_02027cf4(arg0 + 0xC) % 10;
    if (func_02098bec(data_0211018c) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2B6) += 1;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2B6) < 0) {
        M2C_FIELD(arg0, s16 *, 0x2B6) = 9;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2B6) >= 10) {
        M2C_FIELD(arg0, s16 *, 0x2B6) = 0;
    }
    return 1;
}
