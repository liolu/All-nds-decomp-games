#include "m2c.h"

extern "C" {

M2C_UNK func_020bde78(...);                  /* extern */
M2C_UNK func_020bdec4(...);       /* extern */
M2C_UNK func_020bdf00(...);                  /* extern */
void func_020bdfa4(void *, s32, void *);
M2C_UNK func_020bdfb8(...);    /* extern */
s32 func_020bf27c(...);                         /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
u8 *func_020bfa70(s32);
M2C_UNK func_02126234(...);   /* extern */
M2C_UNK func_02137a5c(...);                            /* extern */
M2C_UNK func_02137a74(...);       /* extern */
M2C_UNK func_02137ad8(...);                            /* extern */
M2C_UNK func_02139098(...);                /* extern */
extern M2C_UNK data_02174a7c;
extern M2C_UNK data_022bcb4c;
extern M2C_UNK data_022bcb6c;

void func_021266ec(void) {
    struct {
        M2C_UNK *vp;
        u8 pad[0x48];
    } sp0;
    u16 *temp_r4;

    sp0.vp = &data_02174a7c;
    func_020bde78(&sp0);
    func_02126234(0, 0xB, 0);
    func_020bdec4(&sp0, &data_022bcb4c);
    func_020bdfb8(&sp0, 0xF69B0, 0);
    func_020bdfa4(&sp0, 0x60, func_020bfa70(0) + 0x180);
    temp_r4 = (u16 *) func_020bf27c(0x200);
    func_020bdfb8(&sp0, 0xF72D0, 0);
    func_020bdfa4(&sp0, 0x60, temp_r4);
    func_020bdfb8(&sp0, 0xF7330, 0);
    func_020bdfa4(&sp0, 0x60, temp_r4 + 0x60 / 2);
    func_020bdfb8(&sp0, 0xF7270, 0);
    func_020bdfa4(&sp0, 0x60, temp_r4 + 0xC0 / 2);
    func_020bdfb8(&sp0, 0xF7390, 0);
    func_020bdfa4(&sp0, 0x60, temp_r4 + 0x120 / 2);
    func_020bdfb8(&sp0, 0xF73F0, 0);
    func_020bdfa4(&sp0, 0x60, temp_r4 + 0x180 / 2);
    func_02139098(temp_r4, 0x1E0);
    func_02137a5c();
    func_02137a74(temp_r4, 0x1400, 0x1E0);
    func_02137ad8();
    func_020bdfb8(&sp0, 0xF7450, 0);
    func_020bdfa4(&sp0, 0x40, temp_r4);
    func_02139098(temp_r4, 0x40);
    func_02137a5c();
    func_02137a74(temp_r4, 0x1200, 0x40);
    func_02137ad8();
    func_020bdfb8(&sp0, 0xF7490, 0);
    func_020bdfa4(&sp0, 0x40, temp_r4);
    func_02139098(temp_r4, 0x40);
    func_02137a5c();
    func_02137a74(temp_r4, 0x1000, 0x40);
    func_02137ad8();
    func_020bdfb8(&sp0, 0xF74D0, 0);
    func_020bdfa4(&sp0, 0xC0, temp_r4);
    func_02139098(temp_r4, 0xC0);
    func_02137a5c();
    func_02137a74(temp_r4, 0x1800, 0xC0);
    func_02137ad8();
    func_020bf294(temp_r4);
    func_020bdec4(&sp0, &data_022bcb6c);
    func_020bdfb8(&sp0, 0xDA38, 0);
    func_020bdfa4(&sp0, 0x20, func_020bfa70(0) + 0x1E0);
    sp0.vp = &data_02174a7c;
    func_020bdf00(&sp0);
}
}
