/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202551c(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_02049218();                         /* extern */

s32 func_02048b4c(s32 arg0) {
    func_02049218(arg0 + 0x798);
    func_0202551c(arg0, 0x51, 0x18, func_02049218);
    return arg0;
}
