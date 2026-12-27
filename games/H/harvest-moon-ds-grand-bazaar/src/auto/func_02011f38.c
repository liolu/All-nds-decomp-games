#include "m2c.h"

M2C_UNK func_0200a82c();                         /* extern */
s32 func_0200a8c0();              /* extern */
s32 func_0200abdc();       /* extern */
M2C_UNK func_020bdd70();       /* extern */
M2C_UNK func_020be4a8();           /* extern */
extern M2C_UNK data_021437bc;
extern M2C_UNK data_021437d4;

void func_02011f38(void) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & 0x43) | 0x700;
    temp_r0             = func_0200abdc(&data_021437bc, 0x7C, &sp0);
    func_020be4a8(temp_r0, 0x2000, sp0);
    func_0200a82c(temp_r0);
    temp_r0_2 = func_0200a8c0(&data_021437d4, 0x7D);
    func_020bdd70(temp_r0_2, 0x80, 0x80);
    func_0200a82c(temp_r0_2);
}
