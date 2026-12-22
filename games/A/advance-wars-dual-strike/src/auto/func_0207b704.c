/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211bd48();                       /* extern */
extern void *data_0217d818;
extern s32 data_022cae30;
extern s32 data_022cae3c;
extern M2C_UNK func_0207b77c;

s32 func_0207b704(void) {
    M2C_FIELD(data_0217d818, s8 *, 0x34)  = 0;
    M2C_FIELD(data_0217d818, s32 *, 0x30) = 0;
    if (M2C_FIELD(data_0217d818, s32 *, 0x18) == 0) {
        M2C_FIELD(data_0217d818, s32 *, 0x20) = 1;
        data_022cae30                         = 0;
    }
    if (func_0211bd48(&func_0207b77c) != 2) {
        data_022cae3c = 1;
        return 0;
    }
    return 1;
}
