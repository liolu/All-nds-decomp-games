/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db420();                 /* extern */
M2C_UNK func_020db760();                  /* extern */
extern M2C_UNK data_0214dd04;

void *func_020db68c(void *arg0, void *arg1) {
    s8 var_r1;

    func_020db420(arg0, M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214dd04;
    M2C_FIELD(arg0, void **, 0xC)  = arg1;
    func_020db760(arg0 + 0x10, M2C_FIELD(arg1, u8 *, 8));
    func_020db760(arg0 + 0x28, M2C_FIELD(arg1, u8 *, 9));
    var_r1                       = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    if (((u32) (M2C_FIELD(arg1, u8 *, 0xA) << 0x1F) >> 0x1F) != 0) {
        var_r1 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x44) = var_r1;
    return arg0;
}
