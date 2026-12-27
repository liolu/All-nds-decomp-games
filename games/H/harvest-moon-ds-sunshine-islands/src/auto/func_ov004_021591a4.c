#include "m2c.h"

M2C_UNK func_020277d8(); /* extern */
M2C_UNK func_ov004_021598b0();                   /* extern */
extern M2C_UNK func_ov004_021596a8;

s32 func_ov004_021591a4(s32 arg0) {
    func_020277d8(arg0 + 4, 3, 0x14, &func_ov004_021596a8);
    func_ov004_021598b0(arg0);
    return arg0;
}
