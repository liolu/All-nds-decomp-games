#include "m2c.h"

M2C_UNK func_02005848(s32);                         /* extern */
M2C_UNK func_0200584c(s32);                         /* extern */
M2C_UNK func_0201fb1c(s32);                         /* extern */
M2C_UNK func_020b1dec(s32);                         /* extern */
M2C_UNK func_0213b86c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_02012550;

s32 func_020205dc(s32 arg0) {
    func_02005848(arg0 + 0x5938);
    func_0200584c(arg0 + 0x592C);
    func_0213b86c(arg0 + 0x2638, 0x15, 0x1C, &func_02012550);
    func_0201fb1c(arg0);
    func_020b1dec(arg0);
    return arg0;
}
