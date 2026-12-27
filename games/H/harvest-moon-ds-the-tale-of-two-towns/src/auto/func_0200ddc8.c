/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200dcf0();                            /* extern */
s32 func_02014114();                         /* extern */
extern M2C_UNK data_0205aa64;

void func_0200ddc8(void) {
    if (M2C_FIELD(&data_0205aa64, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_0205aa64, s32 *, 0xC) = func_02014114(2);
    func_0200dcf0();
}
