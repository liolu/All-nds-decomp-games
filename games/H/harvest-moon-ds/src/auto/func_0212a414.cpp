/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

struct Arc {
    M2C_UNK *vt;
    u8 pad[0x48];
};
extern "C" {

M2C_UNK func_020c7724(...);                  /* extern */
M2C_UNK func_020c7734(...);             /* extern */
M2C_UNK func_020c77ac(...);                  /* extern */
M2C_UNK func_020c7850(...);      /* extern */
M2C_UNK func_020c7864(...);    /* extern */
M2C_UNK func_020c8d08(...); /* extern */
M2C_UNK func_02129464(...);                            /* extern */
M2C_UNK func_02129914(...);                            /* extern */
M2C_UNK func_02129a5c(...);                            /* extern */
M2C_UNK func_02129c5c(...);                            /* extern */
M2C_UNK func_0212a134(...);                         /* extern */
M2C_UNK func_0214129c(...); /* extern */
extern M2C_UNK data_0217c70c;
extern s32 data_02194a18[];
extern s8 *data_021c8c5c;
extern u8 data_022c3f80;

void func_0212a414(s32 arg0) {
    u8 sp4[0x20];
    s32 temp_r5;
    Arc sp24;
    s32 var_r0;
    s32 sp0;

    func_0214129c(3, 0x06003000, 0, 0x1000);
    temp_r5 = data_02194a18[M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) - 1];
    sp24.vt = &data_0217c70c;
    func_020c7724(&sp24);
    func_020c7734(&sp24, temp_r5);
    func_020c7850(&sp24, 4, &sp0);
    func_020c7864(&sp24, sp0, 0);
    func_020c7850(&sp24, 0x20, sp4);
    func_020c8d08(sp4, 0, 0x20, 1);
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r0 = 0x51;
    } else {
        var_r0 = 0x3D;
    }
    func_020c7850(&sp24, (var_r0 + 0x14) << 5, (s32 *) 0x06004000);
    M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) = (u16) ((M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) & 0x43) | 0x4604);
    M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) = (u16) (M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) & ~3);
    if (arg0 == 0) {
        *(volatile u32 *) 0x0400001C = 0x01FC0004;
    } else {
        *(volatile u32 *) 0x0400001C = 0x01DC0004;
    }
    func_0212a134(0x06003528);
    func_02129464();
    if (data_022c3f80 != 4) {
        func_0212a134(0x06003500);
    }
    switch (data_022c3f80) {                        /* irregular */
        case 0:
            func_02129914();
            break;
        case 1:
            func_02129a5c();
            break;
        case 2:
            func_02129c5c();
            break;
    }
    sp24.vt = &data_0217c70c;
    func_020c77ac(&sp24);
}
}
