#include "m2c.h"

M2C_UNK func_020664ec();                         /* extern */
M2C_UNK func_0209754c();                   /* extern */
M2C_UNK func_0209776c();                   /* extern */
extern M2C_UNK data_0211020c;

s32 func_020683a0(s32 arg0) {
    func_020664ec(arg0 + 8);
    func_0209754c(&data_0211020c);
    func_0209776c(&data_0211020c);
    return 1;
}
