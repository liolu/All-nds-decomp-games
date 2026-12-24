#include "m2c.h"

M2C_UNK func_020220ec();                            /* extern */
M2C_UNK func_0203c188(void *);                      /* extern */
M2C_UNK func_02051e4c(void *);                      /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */
M2C_UNK func_020a9d44(s32);                         /* extern */
extern M2C_UNK data_020b8e1c;

void *func_02021eac(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8e1c;
    func_020220ec();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r4 != 0) {
        func_020a9d44(temp_r4);
        func_020997f8(temp_r4);
    }
    func_02051e4c(arg0 + 0xA8);
    func_02051e4c(arg0 + 0x18);
    func_0203c188(arg0);
    return arg0;
}
