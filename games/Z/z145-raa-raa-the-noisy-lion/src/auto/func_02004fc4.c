/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200501c();                         /* extern */
M2C_UNK func_020053e4(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_0200549c();                      /* extern */
extern M2C_UNK data_02079e24;

void func_02004fc4(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_02079e24, s32 *, 0x14) != 0) {
        func_020053e4(arg0, func_0200501c);
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_0200549c(arg0);
        return;
    }
    func_0200501c(arg1);
}
