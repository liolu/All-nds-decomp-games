/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db420();                 /* extern */
M2C_UNK func_020db760();                 /* extern */
extern M2C_UNK data_0214de84;

void *func_020dc784(void *arg0, s32 *arg1) {
    func_020db420(arg0, *arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214de84;
    M2C_FIELD(arg0, s32 **, 0xC)   = arg1;
    func_020db760(arg0 + 0x10, 0);
    return arg0;
}
