#include "m2c.h"

M2C_UNK func_020052c0();                   /* extern */
M2C_UNK func_02006010();                   /* extern */
M2C_UNK func_0200a844();                   /* extern */
M2C_UNK func_0200a868();                   /* extern */
M2C_UNK func_02070798();                            /* extern */
M2C_UNK func_020816c8();          /* extern */
M2C_UNK func_02087104();                   /* extern */
M2C_UNK func_0208b150(); /* extern */
M2C_UNK func_0208b340();                   /* extern */
M2C_UNK func_0208b89c();                   /* extern */
extern M2C_UNK data_02100d58;
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02101738;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02102128;
extern M2C_UNK data_02105024;

s32 func_0207cfd0(void) {
    func_02070798();
    func_02087104(&data_02101a58);
    func_02006010(&data_02100e74);
    func_020052c0(&data_02100d58);
    func_0200a868(&data_02102128);
    func_0208b89c(&data_02105024);
    func_0208b340(&data_02105024);
    func_0200a844(&data_02102128);
    func_0208b150(&data_02105024, 0x100, 0x80, 0);
    func_020816c8(&data_02101738, 0);
    return 1;
}
