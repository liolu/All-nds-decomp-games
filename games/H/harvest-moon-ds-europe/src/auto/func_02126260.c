#include "m2c.h"

M2C_UNK func_020bde78();                  /* extern */
M2C_UNK func_020bde88();       /* extern */
M2C_UNK func_020bdec4();       /* extern */
M2C_UNK func_020bdf00();                  /* extern */
M2C_UNK func_020bdfa4();  /* extern */
M2C_UNK func_020bdfb8();    /* extern */
M2C_UNK func_020bf9f8();                     /* extern */
M2C_UNK func_020bfa38();                     /* extern */
s8 *func_020bfa70();                         /* extern */
s8 *func_020bfaa0();                        /* extern */
M2C_UNK func_02126578();                     /* extern */
extern M2C_UNK data_02174a7c;
extern M2C_UNK data_0218c858;
extern M2C_UNK data_022bcb4c;
extern M2C_UNK data_022bcb5c;
extern M2C_UNK data_022bcb64;
extern M2C_UNK data_022bcb6c;

void func_02126260(M2C_UNK arg0) {
    struct {
        s32 k;
        M2C_UNK *p;
        u8 pad[0x48];
    } o;
    s8 *temp_r0;

    o.p = &data_02174a7c;
    func_020bde78(&o.p);
    func_020bdec4(&o.p, &data_022bcb64);
    func_020bdfb8(&o.p, 0x655C4, 0);
    func_020bdfa4(&o.p, 0x2C0, func_020bfaa0(arg0));
    func_020bdec4(&o.p, &data_022bcb4c);
    func_020bdfb8(&o.p, 0xF69B0, 0);
    func_020bdfa4(&o.p, 0x60, func_020bfa70(arg0) + 0xE0);
    temp_r0 = func_020bfaa0(arg0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0x3E0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0x5E0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0x7E0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0x9E0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0xBE0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0xDE0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0xFE0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0x3C0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0x5C0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0x7C0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0x9C0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0xBC0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0xDC0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0xFC0);
    func_020bdfa4(&o.p, 0x20, temp_r0 + 0x3A0);
    func_020bdfa4(&o.p, 0x140, func_020bfaa0(arg0) + 0x400);
    func_020bdfa4(&o.p, 0x1C0, func_020bfaa0(arg0) + 0x600);
    func_020bdfa4(&o.p, 0x1C0, func_020bfaa0(arg0) + 0x800);
    func_020bdfa4(&o.p, 0x1C0, func_020bfaa0(arg0) + 0xA00);
    func_020bdec4(&o.p, &data_022bcb6c);
    func_020bdfb8(&o.p, 0xD918, 0);
    func_020bdfa4(&o.p, 0x120, func_020bfaa0(arg0) + 0xC00);
    func_020bdfa4(&o.p, 0x20, func_020bfa70(arg0) + 0x140);
    func_020bdec4(&o.p, &data_022bcb5c);
    func_020bdfb8(&o.p, 0xAA70, 0);
    func_020bdfa4(&o.p, 0x80, func_020bfaa0(arg0) + 0xEA0);
    func_020bde88(&o.p, &data_0218c858);
    func_020bdfb8(&o.p, 4, 0);
    func_020bdfa4(&o.p, 4, &o.k);
    func_020bdfb8(&o.p, o.k, 0);
    func_020bdfa4(&o.p, 0xA0, func_020bfaa0(arg0) + 0xE00);
    func_02126578(arg0);
    func_020bf9f8(arg0);
    func_020bfa38(arg0);
    o.p = &data_02174a7c;
    func_020bdf00(&o.p);
}
