/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014dc8();     /* extern */
M2C_UNK func_02014f88();                      /* extern */
M2C_UNK func_020219bc();    /* extern */
M2C_UNK func_02021afc();                      /* extern */
M2C_UNK func_02021d54(); /* extern */
M2C_UNK func_02022288();                      /* extern */
M2C_UNK func_02046708();                      /* extern */
M2C_UNK func_0204ae80(); /* extern */
extern M2C_UNK data_02186c60;

void *func_0204708c(void *arg0, M2C_UNK arg1) {
    func_0204ae80(arg0, arg1, 0x39, 6, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02186c60;
    func_02022288(arg0 + 0x1E34);
    func_02014f88(arg0 + 0x1E40);
    func_02021afc(arg0 + 0x1E74);
    func_020219bc(arg0 + 0x1E74, 3, 5);
    func_02021d54(arg0 + 0x1E34, 0x17, 5, (u16) (M2C_FIELD(arg0, u16 *, 0x1DFC) + M2C_FIELD(arg0, u16 *, 0x1DFE)), 4);
    func_02014dc8(arg0 + 0x1E40, arg0 + 0x1E34, 0);
    M2C_FIELD(arg0, s32 *, 0x1E44) = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x5000;
    func_02046708(arg0);
    M2C_FIELD(arg0, s32 *, 0x1E70) = 0;
    return arg0;
}
