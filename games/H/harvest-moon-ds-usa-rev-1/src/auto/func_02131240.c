#include "m2c.h"

M2C_UNK func_020c8d54();                  /* extern */
M2C_UNK func_020c8d64();       /* extern */
M2C_UNK func_020c8da0();       /* extern */
M2C_UNK func_020c8ddc();                  /* extern */
M2C_UNK func_020c8e80();  /* extern */
M2C_UNK func_020c8e94();    /* extern */
M2C_UNK func_020ca8d4();                     /* extern */
M2C_UNK func_020ca914();                     /* extern */
s8 *func_020ca94c();                         /* extern */
s8 *func_020ca97c();                        /* extern */
M2C_UNK func_02131558();                     /* extern */
extern M2C_UNK data_0217f4ac;
extern M2C_UNK data_0219795c;
extern M2C_UNK data_022c774c;
extern M2C_UNK data_022c775c;
extern M2C_UNK data_022c7764;
extern M2C_UNK data_022c776c;

void func_02131240(M2C_UNK arg0) {
    struct {
        s32 k;
        M2C_UNK *p;
        u8 pad[0x48];
    } o;
    s8 *temp_r0;

    o.p = &data_0217f4ac;
    func_020c8d54(&o.p);
    func_020c8da0(&o.p, &data_022c7764);
    func_020c8e94(&o.p, 0x655C4, 0);
    func_020c8e80(&o.p, 0x2C0, func_020ca97c(arg0));
    func_020c8da0(&o.p, &data_022c774c);
    func_020c8e94(&o.p, 0xF69B0, 0);
    func_020c8e80(&o.p, 0x60, func_020ca94c(arg0) + 0xE0);
    temp_r0 = func_020ca97c(arg0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0x3E0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0x5E0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0x7E0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0x9E0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0xBE0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0xDE0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0xFE0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0x3C0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0x5C0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0x7C0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0x9C0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0xBC0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0xDC0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0xFC0);
    func_020c8e80(&o.p, 0x20, temp_r0 + 0x3A0);
    func_020c8e80(&o.p, 0x140, func_020ca97c(arg0) + 0x400);
    func_020c8e80(&o.p, 0x1C0, func_020ca97c(arg0) + 0x600);
    func_020c8e80(&o.p, 0x1C0, func_020ca97c(arg0) + 0x800);
    func_020c8e80(&o.p, 0x1C0, func_020ca97c(arg0) + 0xA00);
    func_020c8da0(&o.p, &data_022c776c);
    func_020c8e94(&o.p, 0xD918, 0);
    func_020c8e80(&o.p, 0x120, func_020ca97c(arg0) + 0xC00);
    func_020c8e80(&o.p, 0x20, func_020ca94c(arg0) + 0x140);
    func_020c8da0(&o.p, &data_022c775c);
    func_020c8e94(&o.p, 0xAA70, 0);
    func_020c8e80(&o.p, 0x80, func_020ca97c(arg0) + 0xEA0);
    func_020c8d64(&o.p, &data_0219795c);
    func_020c8e94(&o.p, 4, 0);
    func_020c8e80(&o.p, 4, &o.k);
    func_020c8e94(&o.p, o.k, 0);
    func_020c8e80(&o.p, 0xA0, func_020ca97c(arg0) + 0xE00);
    func_02131558(arg0);
    func_020ca8d4(arg0);
    func_020ca914(arg0);
    o.p = &data_0217f4ac;
    func_020c8ddc(&o.p);
}
