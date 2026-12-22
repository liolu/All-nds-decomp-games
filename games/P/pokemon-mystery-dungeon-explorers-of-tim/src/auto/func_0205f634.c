#include "m2c.h"

M2C_UNK func_02002b88();                   /* extern */
M2C_UNK func_02002d6c();                   /* extern */
M2C_UNK func_0200b3e4();     /* extern */
M2C_UNK func_020610ec();              /* extern */
s32 func_02086908();                    /* extern */
extern M2C_UNK data_020a0ac8;
extern M2C_UNK data_020a9468;
extern M2C_UNK data_022b52e4;
extern M2C_UNK data_022b5348;

void func_0205f634(s32 arg0) {
    func_02002b88(&data_020a9468);
    func_0200b3e4(7, &data_020a0ac8, arg0);
    if ((M2C_FIELD(&data_022b52e4, s32 *, 0x88) == 1) && (M2C_FIELD(&data_022b52e4, s32 *, 0xD0) == 2)) {
        func_020610ec(&data_022b5348, func_02086908(arg0 * 0x3E8, 0x3C));
    }
    func_02002d6c(&data_020a9468);
}
