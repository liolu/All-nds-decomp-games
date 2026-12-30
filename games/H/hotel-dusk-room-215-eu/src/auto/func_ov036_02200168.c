#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_02005348();
void func_02005fdc();
void func_020079d8();
void func_02007af0();
void func_02027280();
void func_02027334();
void func_02027c78();
void func_02027d70();
void func_02027ea8();
void func_02027f04();
void func_02065a58();
void func_02065b1c();
void func_02065c90();
void func_02082970();
void func_020847b0();
void func_02084d10();
void func_020c5a34();
void func_ov036_022007bc();
s32 func_02072c90();
extern u8 data_02100d58[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_ov036_02200930[];
extern u8 data_ov036_02200938[];
extern u8 data_ov036_02200950[];
extern u8 data_ov036_02200968[];
extern u8 data_ov036_02200974[];

typedef struct {
    u8 unk_00[0x1A];
    u16 count;
    u16 offset;
} Image;

Image *func_02085ac0();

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

s32 func_ov036_02200168(u8 *arg0, s32 arg1) {
    s32 file[68];

    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    func_02027d70(arg0 + 0xC, arg1);
    switch (M2C_FIELD(arg0, s16 *, 0x2B0)) {
        case 0:
            func_02027ea8(arg0 + 0xC, 0x3E);
            break;
        case 1:
            func_02027ea8(arg0 + 0xC, 0x43);
            break;
    }
    func_02027f04(arg0 + 0xC, 0);
    func_02005fdc(data_02100e74, 0);
    func_02082970(data_0210f110, 0, 0);
    DisableWindows();
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02065b1c(arg0);
    func_02065c90(arg0);
    func_02065a58(arg0, data_ov036_02200930);
    func_02027c78(arg0 + 0xC, 0x3C);
    SetPlanes(0, 0x18);
    func_01ff9878(file);
    func_01ff9880(file, data_ov036_02200938, data_ov036_02200950);
    func_020847b0(data_02101a58, 6, 0, data_ov036_02200968, 0, file);
    if (M2C_FIELD(arg0, s16 *, 0x2B0) == 0) {
        Image *image = func_02085ac0(data_02101a58, 6, 0);

        func_020c5a34(0x7BFF, (u8 *) image + image->offset, 0x40);
    }
    func_02084d10(data_02101a58, 6, 0, -1, -1);
    func_020847b0(data_02101a58, 6, 1, data_ov036_02200974, 0, file);
    func_02084d10(data_02101a58, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_02027280(arg0 + 0xC);
    func_02027334(arg0 + 0xC, 0x27, 5, 0, -1);
    func_02005348(data_02100d58, 9);
    func_ov036_022007bc(arg0);
    M2C_FIELD(arg0, s16 *, 0x2B2) = func_02072c90() - 10;
    return 1;
}
