/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db420();                 /* extern */
extern M2C_UNK data_0214dd90;

void *func_020dc4b4(void *arg0, s32 *arg1) {
    func_020db420(arg0, *arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214dd90;
    M2C_FIELD(arg0, s32 **, 0xC)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0x62C449A7;
    return arg0;
}
