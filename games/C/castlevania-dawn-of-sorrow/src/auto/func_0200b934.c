/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02060374();                         /* extern */
extern M2C_UNK data_0208ac54;
extern M2C_UNK data_0208ac60;

s32 func_0200b934(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return M2C_FIELD(&data_0208ac54, s32 *, 8);
    }
    temp_r0                             = func_02060374(0);
    M2C_FIELD(&data_0208ac60, s32 *, 8) = temp_r0;
    return temp_r0;
}
