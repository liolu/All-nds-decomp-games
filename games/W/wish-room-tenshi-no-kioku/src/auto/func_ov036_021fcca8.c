#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_0200529c();
void func_02005f30();
void func_0200792c();
void func_02007a44();
void func_0202635c();
void func_02026410();
void func_02026cbc();
void func_02026db4();
void func_02026eec();
void func_02026f48();
void func_0206501c();
void func_020650e0();
void func_02065254();
void func_020815ac();
void func_020833ec();
void func_0208394c();
void func_020c3b78();
void func_ov036_021fd2f4();
s32 func_02071d60();
extern u8 data_020fdd78[];
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u8 data_ov036_021fd450[];
extern u8 data_ov036_021fd458[];
extern u8 data_ov036_021fd470[];
extern u8 data_ov036_021fd488[];
extern u8 data_ov036_021fd494[];

typedef struct {
    u8 unk_00[0x1A];
    u16 count;
    u16 offset;
} Image;

Image *func_020846fc();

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

s32 func_ov036_021fcca8(u8 *arg0, s32 arg1) {
    s32 file[68];

    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    func_02026db4(arg0 + 0xC, arg1);
    switch (M2C_FIELD(arg0, s16 *, 0x2B0)) {
        case 0:
            func_02026eec(arg0 + 0xC, 0x3E);
            break;
        case 1:
            func_02026eec(arg0 + 0xC, 0x43);
            break;
    }
    func_02026f48(arg0 + 0xC, 0);
    func_02005f30(data_020fde94, 0);
    func_020815ac(data_0210bc88, 0, 0);
    DisableWindows();
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_020650e0(arg0);
    func_02065254(arg0);
    func_0206501c(arg0, data_ov036_021fd450);
    func_02026cbc(arg0 + 0xC, 0x3C);
    SetPlanes(0, 0x18);
    func_01ff9878(file);
    func_01ff9880(file, data_ov036_021fd458, data_ov036_021fd470);
    func_020833ec(data_020fea78, 6, 0, data_ov036_021fd488, 0, file);
    if (M2C_FIELD(arg0, s16 *, 0x2B0) == 0) {
        Image *image = func_020846fc(data_020fea78, 6, 0);

        func_020c3b78(0x7BFF, (u8 *) image + image->offset, 0x40);
    }
    func_0208394c(data_020fea78, 6, 0, -1, -1);
    func_020833ec(data_020fea78, 6, 1, data_ov036_021fd494, 0, file);
    func_0208394c(data_020fea78, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_0202635c(arg0 + 0xC);
    func_02026410(arg0 + 0xC, 0x27, 5, 0);
    func_0200529c(data_020fdd78, 9);
    func_ov036_021fd2f4(arg0);
    M2C_FIELD(arg0, s16 *, 0x2B2) = func_02071d60() - 10;
    return 1;
}
