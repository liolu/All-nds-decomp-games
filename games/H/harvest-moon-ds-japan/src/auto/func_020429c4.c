/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02014dc8();     /* extern */
M2C_UNK func_02014f88();                      /* extern */
M2C_UNK func_020219bc();    /* extern */
M2C_UNK func_02021afc();                      /* extern */
M2C_UNK func_02021d54(); /* extern */
M2C_UNK func_0202210c(); /* extern */
M2C_UNK func_02022288();                      /* extern */
M2C_UNK func_0204ae80(); /* extern */
extern M2C_UNK data_02186a18;

void *func_020429c4(void *arg0, M2C_UNK arg1) {
    func_0204ae80(arg0, arg1, 0x34, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02186a18;
    func_02022288(arg0 + 0x1E34);
    func_02014f88(arg0 + 0x1E40);
    func_02022288(arg0 + 0x1E70);
    func_02014f88(arg0 + 0x1E7C);
    func_02021afc(arg0 + 0x1EB0);
    func_020219bc(arg0 + 0x1EB0, 3, 0);
    func_02021d54(arg0 + 0x1E34, 0x17, 6, (u16) (M2C_FIELD(arg0, u16 *, 0x1DFC) + M2C_FIELD(arg0, u16 *, 0x1DFE)), 4);
    func_02014dc8(arg0 + 0x1E40, arg0 + 0x1E34, 0);
    M2C_FIELD(arg0, s32 *, 0x1E44) = 0x2800;
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x5000;
    func_0202210c(arg0 + 0x1E70, 0x18, (u16) (M2C_FIELD(arg0, u16 *, 0x1E3C) + M2C_FIELD(arg0, u16 *, 0x1E3E)), 6, 0);
    func_02014dc8(arg0 + 0x1E7C, arg0 + 0x1E70, 0);
    M2C_FIELD(arg0, s32 *, 0x1E80) = 0x9400;
    M2C_FIELD(arg0, s32 *, 0x1E84) = 0x4C00;
    M2C_FIELD(arg0, u8 *, 0x1E8E)  = (u8) (M2C_FIELD(arg0, u8 *, 0x1E8E) & ~1);
    M2C_FIELD(arg0, s32 *, 0x1EAC) = 0;
    return arg0;
}
