/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207b898();                         /* extern */
M2C_UNK func_0207b9a8();                /* extern */
M2C_UNK func_0207bab8();                         /* extern */
M2C_UNK func_0207bce0(); /* extern */
M2C_UNK func_0207be10();       /* extern */
M2C_UNK func_0207be64();                /* extern */
M2C_UNK func_0207c4b4();                /* extern */
extern M2C_UNK data_020eca2c;
extern M2C_UNK data_020eca3c;
extern M2C_UNK data_020eca50;
extern M2C_UNK func_020c7f98;

void func_020c87d8(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_0207b898(1);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    func_0207b9a8(temp_r0, 0xF);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 4), &data_020eca2c, 0, &func_020c7f98, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 4), &data_020eca3c, 1, &func_020c7f98, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 4), &data_020eca50, 2, &func_020c7f98, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = -0x87;
    func_0207be10(M2C_FIELD(arg0, s32 *, 4), -0x87, 0x5B);
    func_0207bab8(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 0x2D) = -1;
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    func_0207c4b4(M2C_FIELD(arg0, s32 *, 4), 0);
    func_0207be64(M2C_FIELD(arg0, s32 *, 4), 2);
}
