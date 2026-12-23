/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db420();                 /* extern */
M2C_UNK func_020db760();                  /* extern */
extern M2C_UNK data_0214dfdc;

void *func_020dcc70(void *arg0, void *arg1) {
    s8 var_r1;

    func_020db420(arg0, M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214dfdc;
    M2C_FIELD(arg0, void **, 0xC)  = arg1;
    func_020db760(arg0 + 0x10, M2C_FIELD(arg1, u8 *, 4));
    if (((u32) (M2C_FIELD(arg1, u8 *, 5) << 0x1F) >> 0x1F) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x28) = var_r1;
    return arg0;
}
