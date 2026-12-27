/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02016400();                       /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
s32 func_ov001_02135d78();                          /* extern */
extern M2C_UNK data_ov001_0224ba20;
extern M2C_UNK data_ov001_0224ca00;

void func_ov001_021367a8(void) {
    if ((M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x24) == 5) && (func_02016400(&data_ov001_0224ca00) != 0)) {
        func_ov001_02134c98();
    }
    if (func_ov001_02135d78() != 0) {
        return;
    }
    func_ov001_02134c34(0xA);
}
