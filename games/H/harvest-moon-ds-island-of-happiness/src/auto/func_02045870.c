#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
M2C_UNK func_02045c68();                         /* extern */
extern M2C_UNK data_020d0100;
extern M2C_UNK data_020d011c;

void *func_02045870(void *arg0) {
    func_020454e8();
    func_02045c68(arg0 + 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020d0100;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_020d011c;
    M2C_FIELD(arg0, s32 *, 0x18)      = 9;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 9;
    M2C_FIELD(arg0, s32 *, 0x20)      = 9;
    return arg0;
}
