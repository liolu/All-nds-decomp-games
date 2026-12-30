#include "m2c.h"

M2C_UNK func_0200a844();                   /* extern */
M2C_UNK func_0200a868();                   /* extern */
M2C_UNK func_0206ea70(); /* extern */
M2C_UNK func_0206eb1c(); /* extern */
M2C_UNK func_0206eb74(); /* extern */
M2C_UNK func_0206ec94();    /* extern */
M2C_UNK func_020705e8();             /* extern */
M2C_UNK func_020816c8();          /* extern */
M2C_UNK func_0208b150(); /* extern */
M2C_UNK func_0208b340();                   /* extern */
M2C_UNK func_0208b89c();                   /* extern */
M2C_UNK func_0208f5c4(); /* extern */
M2C_UNK func_0208f67c(); /* extern */
extern M2C_UNK data_02101738;
extern M2C_UNK data_02102128;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210ac48;

s32 func_0207ce84(void *arg0, M2C_UNK arg1) {
    func_0208f5c4(&data_0210ac48, 0xD, 0);
    func_0208f67c(&data_0210ac48, 0xD, 0);
    func_0200a868(&data_02102128);
    func_0208b89c(&data_02105024);
    func_0208b340(&data_02105024);
    func_0200a844(&data_02102128);
    func_0208b150(&data_02105024, 0x100, 0x80, 1);
    func_020816c8(&data_02101738, 1);
    func_020705e8(arg0, arg1);
    func_0206eb74(arg0, 0, 0, 0x38, 0, 0xB8, 0xC0);
    func_0206ea70(arg0, 0, 0, 0x1F, 1);
    func_0206eb74(arg0, 0, 1, 0, 0xB0, 0x60, 0xC0);
    func_0206ea70(arg0, 0, 1, 0x1F, 1);
    func_0206eb1c(arg0, 0, 0xF, 1);
    func_0206ec94(arg0, 0, 3);
    M2C_FIELD(arg0, s8 *, 0x816) = 0;
    return 1;
}
