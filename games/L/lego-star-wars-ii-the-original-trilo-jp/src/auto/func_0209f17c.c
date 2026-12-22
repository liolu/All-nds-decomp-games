/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_0209f228();                 /* extern */
M2C_UNK func_020ac824();                      /* extern */
M2C_UNK func_020e4a3c(); /* extern */
extern M2C_UNK data_02100088;
extern M2C_UNK func_0209ee34;

void *func_0209f17c(void *arg0) {
    u32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02100088;
    temp_r1                        = (u32) (M2C_FIELD(arg0, u16 *, 0xB2) << 0x1F) >> 0x1F;
    if (temp_r1 != 0) {
        func_0209f228(arg0, temp_r1);
    }
    func_020e4a3c(arg0 + 0x74, 5, 8, &func_0209ee34);
    func_020ac824(arg0);
    func_0205da90(arg0);
    return arg0;
}
