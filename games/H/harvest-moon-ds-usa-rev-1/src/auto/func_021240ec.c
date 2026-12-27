#include "m2c.h"

M2C_UNK func_020ca164(s32);                         /* extern */
M2C_UNK func_02151d64(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_02122834;

s32 func_021240ec(s32 arg0) {
    func_02151d64(arg0 + 4, 0xA, 0x20, &func_02122834);
    func_020ca164(arg0);
    return arg0;
}
