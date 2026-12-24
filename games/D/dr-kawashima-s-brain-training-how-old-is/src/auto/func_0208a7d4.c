#include "m2c.h"

M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38(s32);                         /* extern */
extern s32 data_020dd98c;

void *func_0208a7d4(void *arg0) {
    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6CC) = 0;
    data_020dd98c                 = 0;
    return arg0;
}
