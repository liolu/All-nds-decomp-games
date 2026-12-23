/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020177bc();    /* extern */
M2C_UNK func_0202bce0();              /* extern */
extern M2C_UNK data_02138918;
extern M2C_UNK data_0213894c;
extern M2C_UNK data_02138b0c;
extern M2C_UNK data_02138b18;
extern M2C_UNK data_02138b24;

void func_0202c4a8(s32 arg0, s32 arg1, s32 arg2) {
    func_0202bce0(&data_02138b0c, arg0);
    func_0202bce0(&data_02138b18, arg1);
    func_0202bce0(&data_02138b24, arg2);
    func_020177bc(arg0, arg1, arg2, &data_02138918);
    M2C_FIELD(&data_0213894c, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_0213894c, s32 *, 0x7C) & ~0xE8);
}
