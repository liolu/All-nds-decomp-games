#include "m2c.h"

M2C_UNK func_02006564();                      /* extern */
M2C_UNK func_020065e8();                      /* extern */
extern void *data_0213d138;

s32 func_020352ac(void) {
    s32 temp_r4;

    func_02006564(data_0213d138 + 0x11DC);
    temp_r4 = M2C_FIELD(data_0213d138, s32 *, 0x1000);
    func_020065e8(data_0213d138 + 0x11DC);
    return temp_r4;
}
