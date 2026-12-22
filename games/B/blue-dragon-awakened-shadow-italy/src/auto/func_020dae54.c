#include "m2c.h"

M2C_UNK func_020d856c();                         /* extern */
extern void *data_02167290;

void *func_020dae54(void *arg0) {
    func_020d856c(arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    if (data_02167290 == NULL) {
        data_02167290 = arg0;
    }
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    return arg0;
}
