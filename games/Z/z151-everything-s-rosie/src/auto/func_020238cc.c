/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201000c();              /* extern */
M2C_UNK func_02022f5c();                     /* extern */
M2C_UNK func_02022f6c();                            /* extern */
extern M2C_UNK data_0207a420;
extern M2C_UNK data_0207a9e0;

s32 func_020238cc(void) {
    if (M2C_FIELD(&data_0207a420, s32 *, 0x20) == 6) {
        return 1;
    }
    if (M2C_FIELD(&data_0207a420, s32 *, 0x20) != 4) {
        return 0;
    }
    func_02022f5c(6);
    if (func_0201000c(&data_0207a9e0, 0xD) == 0) {
        return 1;
    }
    func_02022f6c();
    return 0;
}
