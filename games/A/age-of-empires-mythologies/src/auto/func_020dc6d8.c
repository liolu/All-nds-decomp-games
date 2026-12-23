/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db420();                 /* extern */
M2C_UNK func_020db760();                 /* extern */
extern M2C_UNK data_0214de5c;

void *func_020dc6d8(void *arg0, void *arg1) {
    func_020db420(arg0, M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214de5c;
    M2C_FIELD(arg0, void **, 0xC)  = arg1;
    func_020db760(arg0 + 0x10, M2C_FIELD(arg1, u16 *, 4));
    func_020db760(arg0 + 0x28, M2C_FIELD(arg1, u16 *, 6));
    func_020db760(arg0 + 0x40, M2C_FIELD(arg1, u16 *, 8));
    return arg0;
}
