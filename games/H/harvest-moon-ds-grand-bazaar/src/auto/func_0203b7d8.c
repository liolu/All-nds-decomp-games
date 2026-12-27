#include "m2c.h"

M2C_UNK *func_0203afbc();                         /* extern */
M2C_UNK *func_0203afd8();                         /* extern */
M2C_UNK *func_0203aff4();                         /* extern */
M2C_UNK *func_0203b010();                         /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
extern M2C_UNK data_02159590;

M2C_UNK *func_0203b7d8(u32 arg0) {
    if (arg0 == 9) {
        return &data_02159590;
    }
    if (arg0 < 0xAU) {
        func_020c6ee4();
        return NULL;
    }
    if (arg0 < 0xFU) {
        return func_0203aff4((u8) (arg0 - 0xA));
    }
    if (arg0 < 0x14U) {
        return func_0203b010((u8) (arg0 - 0xF));
    }
    if (arg0 < 0x28U) {
        return func_0203afbc((u8) (arg0 - 0x14));
    }
    if (arg0 < 0x3CU) {
        return func_0203afd8((u8) (arg0 - 0x28));
    }
    func_020c6ee4();
    return NULL;
}
