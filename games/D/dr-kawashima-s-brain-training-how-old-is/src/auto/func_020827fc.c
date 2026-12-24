#include "m2c.h"

M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38(s32);                         /* extern */
extern s32 data_020da774;

void *func_020827fc(void *arg0) {
    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    M2C_FIELD(arg0, s32 *, 0x6CC) = (s32) data_020da774;
    return arg0;
}
