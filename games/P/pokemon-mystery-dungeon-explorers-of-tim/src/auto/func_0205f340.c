#include "m2c.h"

M2C_UNK func_02002b88();                   /* extern */
M2C_UNK func_02002d6c();                   /* extern */
M2C_UNK func_0200b3e4(); /* extern */
M2C_UNK func_020610fc();          /* extern */
s32 func_02086908();                    /* extern */
extern M2C_UNK data_020a0a7c;
extern M2C_UNK data_020a9468;
extern M2C_UNK data_022b52e4;
extern M2C_UNK data_022b5324;

void func_0205f340(s32 arg0, s16 arg1) {
    func_02002b88(&data_020a9468);
    func_0200b3e4(7, &data_020a0a7c, arg1, arg0);
    if (M2C_FIELD(&data_022b52e4, u16 *, 0xB4) != 0x3E7) {
        if (M2C_FIELD(&data_022b52e4, s32 *, 0x88) == 0) {
            func_020610fc(&data_022b5324, (s8) ((s32) (arg1 * 0x7F) >> 8), func_02086908(arg0 * 0x3E8, 0x3C));
        }
        M2C_FIELD(&data_022b52e4, s16 *, 0xB6) = arg1;
    }
    func_02002d6c(&data_020a9468);
}
