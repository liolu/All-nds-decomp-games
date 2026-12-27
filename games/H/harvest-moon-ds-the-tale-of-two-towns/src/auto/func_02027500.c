/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02027520();                /* extern */
M2C_UNK func_020295ac();                            /* extern */
extern M2C_UNK data_0205ff48;

void func_02027500(void) {
    func_020295ac();
    func_02027520(M2C_FIELD(&data_0205ff48, s32 *, 0x20), 0);
}
