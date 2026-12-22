/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02005514();                                /* extern */
extern M2C_UNK data_0206fdb8;

void func_020054e0(void) {
    if (M2C_FIELD(&data_0206fdb8, s32 *, 4) != -1) {
        return;
    }
    M2C_FIELD(&data_0206fdb8, s32 *, 4) = 0x80000001;
    M2C_FIELD(&data_0206fdb8, s32 *, 4) = (s32) (M2C_FIELD(&data_0206fdb8, s32 *, 4) | func_02005514());
}
