#include "m2c.h"

M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38(s32);                         /* extern */
extern u8 data_020dd96c;

void *func_0208ada0(void *arg0) {
    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    M2C_FIELD(arg0, u8 *, 0x6D8) = (u8) data_020dd96c;
    data_020dd96c                = 0;
    return arg0;
}
