/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

struct Arc {
    M2C_UNK *vt;
    u8 pad[0x48];
};
extern "C" {

M2C_UNK func_020bde78(...);                  /* extern */
M2C_UNK func_020bde88(...);             /* extern */
M2C_UNK func_020bdf00(...);                  /* extern */
M2C_UNK func_020bdfa4(...);      /* extern */
M2C_UNK func_020bdfb8(...);    /* extern */
M2C_UNK func_020bf45c(...); /* extern */
M2C_UNK func_021213c4(...);                            /* extern */
M2C_UNK func_02121874(...);                            /* extern */
M2C_UNK func_021219e4(...);                            /* extern */
M2C_UNK func_02121be4(...);                            /* extern */
M2C_UNK func_021220e4(...);                         /* extern */
M2C_UNK func_02139a24(...); /* extern */
extern M2C_UNK data_02174a7c;
extern s32 data_0218c6cc[];
extern s8 *data_021c0e20;
extern u8 data_022bc140;

void func_021223c4(s32 arg0) {
    u8 sp4[0x20];
    s32 temp_r5;
    Arc sp24;
    s32 var_r0;
    s32 sp0;

    func_02139a24(3, 0x06003000, 0, 0x1000);
    temp_r5 = data_0218c6cc[M2C_FIELD(data_021c0e20, u8 *, 0x8e60) - 1];
    sp24.vt = &data_02174a7c;
    func_020bde78(&sp24);
    func_020bde88(&sp24, temp_r5);
    func_020bdfa4(&sp24, 4, &sp0);
    func_020bdfb8(&sp24, sp0, 0);
    func_020bdfa4(&sp24, 0x20, sp4);
    func_020bf45c(sp4, 0, 0x20, 1);
    if (M2C_FIELD(data_021c0e20, u8 *, 0x8e60) != 0) {
        var_r0 = 0x51;
    } else {
        var_r0 = 0x3D;
    }
    func_020bdfa4(&sp24, (var_r0 + 0x14) << 5, (s32 *) 0x06004000);
    M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) = (u16) ((M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) & 0x43) | 0x4604);
    M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) = (u16) (M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) & ~3);
    if (arg0 == 0) {
        *(volatile u32 *) 0x0400001C = 0x01FC0004;
    } else {
        *(volatile u32 *) 0x0400001C = 0x01DC0004;
    }
    func_021220e4(0x06003528);
    func_021213c4();
    if (data_022bc140 != 4) {
        func_021220e4(0x06003500);
    }
    switch (data_022bc140) {                        /* irregular */
        case 0:
            func_02121874();
            break;
        case 1:
            func_021219e4();
            break;
        case 2:
            func_02121be4();
            break;
    }
    sp24.vt = &data_02174a7c;
    func_020bdf00(&sp24);
}
}
