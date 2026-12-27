#include "m2c.h"

M2C_UNK func_020052d0(s32);                         /* extern */
M2C_UNK func_020052d4(s32);                         /* extern */
M2C_UNK func_020260ec(s32);                         /* extern */
M2C_UNK func_020ca164(s32);                         /* extern */
M2C_UNK func_02151d64(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_02018360;

s32 func_02026cc0(s32 arg0) {
    func_020052d0(arg0 + 0x5938);
    func_020052d4(arg0 + 0x592C);
    func_02151d64(arg0 + 0x2638, 0x15, 0x1C, &func_02018360);
    func_020260ec(arg0);
    func_020ca164(arg0);
    return arg0;
}
