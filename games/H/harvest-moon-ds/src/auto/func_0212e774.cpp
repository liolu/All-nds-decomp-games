#include "m2c.h"

extern "C" {

M2C_UNK func_020c7724(...);                  /* extern */
M2C_UNK func_020c7770(...);       /* extern */
M2C_UNK func_020c77ac(...);                  /* extern */
void func_020c7850(void *, s32, void *);
M2C_UNK func_020c7864(...);    /* extern */
s32 func_020c8b28(...);                         /* extern */
M2C_UNK func_020c8b40(...);                         /* extern */
u8 *func_020c931c(s32);
M2C_UNK func_0212e2bc(...);   /* extern */
M2C_UNK func_0213f32c(...);                            /* extern */
M2C_UNK func_0213f344(...);       /* extern */
M2C_UNK func_0213f3a8(...);                            /* extern */
M2C_UNK func_02140988(...);                /* extern */
extern M2C_UNK data_0217c70c;
extern M2C_UNK data_022c498c;
extern M2C_UNK data_022c49ac;

void func_0212e774(void) {
    struct {
        M2C_UNK *vp;
        u8 pad[0x48];
    } sp0;
    u16 *temp_r4;

    sp0.vp = &data_0217c70c;
    func_020c7724(&sp0);
    func_0212e2bc(0, 0xB, 0);
    func_020c7770(&sp0, &data_022c498c);
    func_020c7864(&sp0, 0xF69B0, 0);
    func_020c7850(&sp0, 0x60, func_020c931c(0) + 0x180);
    temp_r4 = (u16 *) func_020c8b28(0x200);
    func_020c7864(&sp0, 0xF72D0, 0);
    func_020c7850(&sp0, 0x60, temp_r4);
    func_020c7864(&sp0, 0xF7330, 0);
    func_020c7850(&sp0, 0x60, temp_r4 + 0x60 / 2);
    func_020c7864(&sp0, 0xF7270, 0);
    func_020c7850(&sp0, 0x60, temp_r4 + 0xC0 / 2);
    func_020c7864(&sp0, 0xF7390, 0);
    func_020c7850(&sp0, 0x60, temp_r4 + 0x120 / 2);
    func_020c7864(&sp0, 0xF73F0, 0);
    func_020c7850(&sp0, 0x60, temp_r4 + 0x180 / 2);
    func_02140988(temp_r4, 0x1E0);
    func_0213f32c();
    func_0213f344(temp_r4, 0x1400, 0x1E0);
    func_0213f3a8();
    func_020c7864(&sp0, 0xF7450, 0);
    func_020c7850(&sp0, 0x40, temp_r4);
    func_02140988(temp_r4, 0x40);
    func_0213f32c();
    func_0213f344(temp_r4, 0x1200, 0x40);
    func_0213f3a8();
    func_020c7864(&sp0, 0xF7490, 0);
    func_020c7850(&sp0, 0x40, temp_r4);
    func_02140988(temp_r4, 0x40);
    func_0213f32c();
    func_0213f344(temp_r4, 0x1000, 0x40);
    func_0213f3a8();
    func_020c7864(&sp0, 0xF74D0, 0);
    func_020c7850(&sp0, 0xC0, temp_r4);
    func_02140988(temp_r4, 0xC0);
    func_0213f32c();
    func_0213f344(temp_r4, 0x1800, 0xC0);
    func_0213f3a8();
    func_020c8b40(temp_r4);
    func_020c7770(&sp0, &data_022c49ac);
    func_020c7864(&sp0, 0xDA38, 0);
    func_020c7850(&sp0, 0x20, func_020c931c(0) + 0x1E0);
    sp0.vp = &data_0217c70c;
    func_020c77ac(&sp0);
}
}
