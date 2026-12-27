#include "m2c.h"

M2C_UNK func_02005388(s32);                         /* extern */
M2C_UNK func_0200538c(s32);                         /* extern */
M2C_UNK func_02026db8(s32);                         /* extern */
M2C_UNK func_020bf288(s32);                         /* extern */
M2C_UNK func_021474c4(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_02018f54;

s32 func_0202797c(s32 arg0) {
    func_02005388(arg0 + 0x5938);
    func_0200538c(arg0 + 0x592C);
    func_021474c4(arg0 + 0x2638, 0x15, 0x1C, &func_02018f54);
    func_02026db8(arg0);
    func_020bf288(arg0);
    return arg0;
}
