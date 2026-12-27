#include "m2c.h"

extern "C" {

M2C_UNK func_020c8d54(...);                  /* extern */
M2C_UNK func_020c8da0(...);       /* extern */
M2C_UNK func_020c8ddc(...);                  /* extern */
void func_020c8e80(void *, s32, void *);
M2C_UNK func_020c8e94(...);    /* extern */
s32 func_020ca158(...);                         /* extern */
M2C_UNK func_020ca170(...);                         /* extern */
u8 *func_020ca94c(s32);
M2C_UNK func_02131214(...);   /* extern */
M2C_UNK func_02142084(...);                            /* extern */
M2C_UNK func_0214209c(...);       /* extern */
M2C_UNK func_02142100(...);                            /* extern */
M2C_UNK func_021436e0(...);                /* extern */
extern M2C_UNK data_0217f4ac;
extern M2C_UNK data_022c774c;
extern M2C_UNK data_022c776c;

void func_021316cc(void) {
    struct {
        M2C_UNK *vp;
        u8 pad[0x48];
    } sp0;
    u16 *temp_r4;

    sp0.vp = &data_0217f4ac;
    func_020c8d54(&sp0);
    func_02131214(0, 0xB, 0);
    func_020c8da0(&sp0, &data_022c774c);
    func_020c8e94(&sp0, 0xF69B0, 0);
    func_020c8e80(&sp0, 0x60, func_020ca94c(0) + 0x180);
    temp_r4 = (u16 *) func_020ca158(0x200);
    func_020c8e94(&sp0, 0xF72D0, 0);
    func_020c8e80(&sp0, 0x60, temp_r4);
    func_020c8e94(&sp0, 0xF7330, 0);
    func_020c8e80(&sp0, 0x60, temp_r4 + 0x60 / 2);
    func_020c8e94(&sp0, 0xF7270, 0);
    func_020c8e80(&sp0, 0x60, temp_r4 + 0xC0 / 2);
    func_020c8e94(&sp0, 0xF7390, 0);
    func_020c8e80(&sp0, 0x60, temp_r4 + 0x120 / 2);
    func_020c8e94(&sp0, 0xF73F0, 0);
    func_020c8e80(&sp0, 0x60, temp_r4 + 0x180 / 2);
    func_021436e0(temp_r4, 0x1E0);
    func_02142084();
    func_0214209c(temp_r4, 0x1400, 0x1E0);
    func_02142100();
    func_020c8e94(&sp0, 0xF7450, 0);
    func_020c8e80(&sp0, 0x40, temp_r4);
    func_021436e0(temp_r4, 0x40);
    func_02142084();
    func_0214209c(temp_r4, 0x1200, 0x40);
    func_02142100();
    func_020c8e94(&sp0, 0xF7490, 0);
    func_020c8e80(&sp0, 0x40, temp_r4);
    func_021436e0(temp_r4, 0x40);
    func_02142084();
    func_0214209c(temp_r4, 0x1000, 0x40);
    func_02142100();
    func_020c8e94(&sp0, 0xF74D0, 0);
    func_020c8e80(&sp0, 0xC0, temp_r4);
    func_021436e0(temp_r4, 0xC0);
    func_02142084();
    func_0214209c(temp_r4, 0x1800, 0xC0);
    func_02142100();
    func_020ca170(temp_r4);
    func_020c8da0(&sp0, &data_022c776c);
    func_020c8e94(&sp0, 0xDA38, 0);
    func_020c8e80(&sp0, 0x20, func_020ca94c(0) + 0x1E0);
    sp0.vp = &data_0217f4ac;
    func_020c8ddc(&sp0);
}
}
