/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02022f5c();                     /* extern */
extern M2C_UNK data_0207a420;

s32 func_02023500(void) {
    if (M2C_FIELD(&data_0207a420, s32 *, 0x20) != 2) {
        return 0;
    }
    M2C_FIELD(&data_0207a420, s16 *, 6) = 0;
    func_02022f5c(3);
    return 1;
}
