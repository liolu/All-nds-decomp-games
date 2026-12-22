#include "m2c.h"

M2C_UNK func_02002b88();                   /* extern */
M2C_UNK func_02002d6c();                   /* extern */
M2C_UNK func_02005d78();                   /* extern */
extern M2C_UNK data_020a5a44;
extern M2C_UNK data_0229c2bc;
extern M2C_UNK data_0229c2c8;

void func_02005dbc(void) {
    func_02002b88(&data_020a5a44);
    if (M2C_FIELD(&data_0229c2bc, u8 *, 8) != 0) {
        M2C_FIELD(&data_0229c2bc, s16 *, 0xC)  = 4;
        M2C_FIELD(&data_0229c2bc, s16 *, 0xE)  = 0x1101;
        M2C_FIELD(&data_0229c2bc, s32 *, 0x10) = 0x3D;
        M2C_FIELD(&data_0229c2bc, s32 *, 0x14) = 0;
    } else {
        func_02005d78(&data_0229c2c8);
    }
    func_02002d6c(&data_020a5a44);
}
