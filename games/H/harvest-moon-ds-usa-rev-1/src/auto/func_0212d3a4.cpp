/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

struct Arc {
    M2C_UNK *vt;
    u8 pad[0x48];
};
extern "C" {

M2C_UNK func_020c8d54(...);                  /* extern */
M2C_UNK func_020c8d64(...);             /* extern */
M2C_UNK func_020c8ddc(...);                  /* extern */
M2C_UNK func_020c8e80(...);      /* extern */
M2C_UNK func_020c8e94(...);    /* extern */
M2C_UNK func_020ca338(...); /* extern */
M2C_UNK func_0212c3f4(...);                            /* extern */
M2C_UNK func_0212c8a4(...);                            /* extern */
M2C_UNK func_0212c9ec(...);                            /* extern */
M2C_UNK func_0212cbec(...);                            /* extern */
M2C_UNK func_0212d0c4(...);                         /* extern */
M2C_UNK func_02143ff4(...); /* extern */
extern M2C_UNK data_0217f4ac;
extern s32 data_021977d0[];
extern s8 *data_021cba20;
extern u8 data_022c6d40;

void func_0212d3a4(s32 arg0) {
    u8 sp4[0x20];
    s32 temp_r5;
    Arc sp24;
    s32 var_r0;
    s32 sp0;

    func_02143ff4(3, 0x06003000, 0, 0x1000);
    temp_r5 = data_021977d0[M2C_FIELD(data_021cba20, u8 *, 0x8e60) - 1];
    sp24.vt = &data_0217f4ac;
    func_020c8d54(&sp24);
    func_020c8d64(&sp24, temp_r5);
    func_020c8e80(&sp24, 4, &sp0);
    func_020c8e94(&sp24, sp0, 0);
    func_020c8e80(&sp24, 0x20, sp4);
    func_020ca338(sp4, 0, 0x20, 1);
    if (M2C_FIELD(data_021cba20, u8 *, 0x8e60) != 0) {
        var_r0 = 0x51;
    } else {
        var_r0 = 0x3D;
    }
    func_020c8e80(&sp24, (var_r0 + 0x14) << 5, (s32 *) 0x06004000);
    M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) = (u16) ((M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) & 0x43) | 0x4604);
    M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) = (u16) (M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) & ~3);
    if (arg0 == 0) {
        *(volatile u32 *) 0x0400001C = 0x01FC0004;
    } else {
        *(volatile u32 *) 0x0400001C = 0x01DC0004;
    }
    func_0212d0c4(0x06003528);
    func_0212c3f4();
    if (data_022c6d40 != 4) {
        func_0212d0c4(0x06003500);
    }
    switch (data_022c6d40) {                        /* irregular */
        case 0:
            func_0212c8a4();
            break;
        case 1:
            func_0212c9ec();
            break;
        case 2:
            func_0212cbec();
            break;
    }
    sp24.vt = &data_0217f4ac;
    func_020c8ddc(&sp24);
}
}
