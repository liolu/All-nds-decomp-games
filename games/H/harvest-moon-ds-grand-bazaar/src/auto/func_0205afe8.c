#include "m2c.h"

M2C_UNK func_0200a82c();                         /* extern */
s32 func_0200a8c0();              /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0200b2c0();   /* extern */
M2C_UNK func_0200b2e4(); /* extern */
M2C_UNK func_0205b354();                            /* extern */
M2C_UNK func_020be1a8();       /* extern */
extern M2C_UNK data_0214a554;
extern u8 data_0226a6ee;
extern s8 data_0226a6ef;

void func_0205afe8(void) {
    s32 temp_r0;

    func_0200b150(0);
    if (data_0226a6ee != 0) {
        return;
    }
    temp_r0 = func_0200a8c0(&data_0214a554, 0x2D);
    func_020be1a8(temp_r0, 0, 0x800);
    func_0200a82c(temp_r0);
    func_0200b290(1, 0);
    func_0200b290(2, 0);
    func_0200b2c0(1, 0, 6);
    func_0200b2c0(2, 0, 0);
    *(s32 *) 0x04000000 &= ~0xE000;
    data_0226a6ee = 1;
    data_0226a6ef = 0;
    func_0200b2e4(4, 0x11, 0, 0x1F);
    func_0205b354();
    func_0200b150(1);
}
