/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211b9a8();                       /* extern */
extern void *data_0217d818;
extern M2C_UNK func_0207ae48;

s32 func_0207ade8(void) {
    if (M2C_FIELD(data_0217d818, s32 *, 0x14) == 0) {
        return 1;
    }
    if (func_0211b9a8(&func_0207ae48) != 2) {
        return 0;
    }
    M2C_FIELD(data_0217d818, s32 *, 0x14) = 0;
    return 1;
}
