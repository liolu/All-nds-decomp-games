#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_020052b4();
void func_02005f48();
void func_02007944();
void func_02007a5c();
void func_0202627c();
void func_02026330();
void func_02026bdc();
void func_02026cd4();
void func_02026e0c();
void func_02026e68();
void func_02064b68();
void func_02064c2c();
void func_02064da0();
void func_0208115c();
void func_02082f9c();
void func_020834fc();
void func_020c388c();
void func_ov036_021fd274();
s32 func_020718e4();
extern u8 data_020fd878[];
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern u8 data_ov036_021fd3d0[];
extern u8 data_ov036_021fd3d8[];
extern u8 data_ov036_021fd3f0[];
extern u8 data_ov036_021fd408[];
extern u8 data_ov036_021fd414[];

typedef struct {
    u8 unk_00[0x1A];
    u16 count;
    u16 offset;
} Image;

Image *func_020842ac();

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

s32 func_ov036_021fcc28(u8 *arg0, s32 arg1) {
    s32 file[68];

    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    func_02026cd4(arg0 + 0xC, arg1);
    switch (M2C_FIELD(arg0, s16 *, 0x2B0)) {
        case 0:
            func_02026e0c(arg0 + 0xC, 0x3E);
            break;
        case 1:
            func_02026e0c(arg0 + 0xC, 0x43);
            break;
    }
    func_02026e68(arg0 + 0xC, 0);
    func_02005f48(data_020fd994, 0);
    func_0208115c(data_0210bc08, 0, 0);
    DisableWindows();
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02064c2c(arg0);
    func_02064da0(arg0);
    func_02064b68(arg0, data_ov036_021fd3d0);
    func_02026bdc(arg0 + 0xC, 0x3C);
    SetPlanes(0, 0x18);
    func_01ff9878(file);
    func_01ff9880(file, data_ov036_021fd3d8, data_ov036_021fd3f0);
    func_02082f9c(data_020fe578, 6, 0, data_ov036_021fd408, 0, file);
    if (M2C_FIELD(arg0, s16 *, 0x2B0) == 0) {
        Image *image = func_020842ac(data_020fe578, 6, 0);

        func_020c388c(0x7BFF, (u8 *) image + image->offset, 0x40);
    }
    func_020834fc(data_020fe578, 6, 0, -1, -1);
    func_02082f9c(data_020fe578, 6, 1, data_ov036_021fd414, 0, file);
    func_020834fc(data_020fe578, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_0202627c(arg0 + 0xC);
    func_02026330(arg0 + 0xC, 0x27, 5, 0);
    func_020052b4(data_020fd878, 9);
    func_ov036_021fd274(arg0);
    M2C_FIELD(arg0, s16 *, 0x2B2) = func_020718e4() - 10;
    return 1;
}
