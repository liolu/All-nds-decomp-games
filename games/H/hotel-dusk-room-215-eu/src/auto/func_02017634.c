#include "m2c.h"

M2C_UNK func_02004fc4();                            /* extern */
M2C_UNK func_0200a844();                   /* extern */
M2C_UNK func_0200a868();                   /* extern */
M2C_UNK func_020816c8();          /* extern */
M2C_UNK func_0208b150(); /* extern */
M2C_UNK func_0208b340();                   /* extern */
M2C_UNK func_0208b89c();                   /* extern */
M2C_UNK func_0209a500();          /* extern */
M2C_UNK func_020a1554();                         /* extern */
extern M2C_UNK data_02101738;
extern M2C_UNK data_02102128;
extern M2C_UNK data_02105024;
extern M2C_UNK data_02113694;

s32 func_02017634(void *arg0) {
    func_0200a868(&data_02102128);
    func_0208b89c(&data_02105024);
    func_0208b340(&data_02105024);
    func_0200a844(&data_02102128);
    func_0208b150(&data_02105024, 0x100, 0x80, 0);
    func_020816c8(&data_02101738, 0);
    func_020a1554(arg0 + 4);
    if (M2C_FIELD(arg0, s32 *, 0x36E0) != 0) {
        func_02004fc4();
    }
    func_0209a500(&data_02113694, 0);
    return 1;
}
