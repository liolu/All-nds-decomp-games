/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02035850();                           /* extern */
extern M2C_UNK data_027e06f8;

s32 func_020aad50(s32 *arg0, s32 arg1) {
    if (M2C_FIELD(func_02035850(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)))), u16 *, 8) & arg1) {
        return 1;
    }
    return 0;
}
