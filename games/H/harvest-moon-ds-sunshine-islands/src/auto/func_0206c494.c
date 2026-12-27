#include "m2c.h"

M2C_UNK func_0201524c(); /* extern */
M2C_UNK func_0201530c(); /* extern */
M2C_UNK func_020153cc(); /* extern */
M2C_UNK func_0201548c(); /* extern */
extern M2C_UNK data_02151b20;
extern M2C_UNK data_02152b20;
extern M2C_UNK data_02153b20;
extern M2C_UNK data_02154b20;

void func_0206c494(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) & 1) {
        func_0201524c(&data_02151b20, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 2) {
        func_0201530c(&data_02152b20, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 4) {
        func_020153cc(&data_02153b20, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 8) {
        func_0201548c(&data_02154b20, 0, 0x600);
    }
    *(s32 *) 0x04001010 = 0x01FA0000;
}
