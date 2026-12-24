/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205dcc4();                   /* extern */
M2C_UNK func_021356d0();                   /* extern */
M2C_UNK func_02135be8();                   /* extern */
extern M2C_UNK data_02171520;
extern M2C_UNK data_02171794;
extern M2C_UNK data_0217231c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;

void func_0201b7f8(void) {
    if ((M2C_FIELD(&data_02171520, s32 *, 0x18) == 0) && (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0)) {
        func_0205dcc4(&data_021e1ae8);
    }
    M2C_FIELD(&data_02171520, s32 *, 0x18) = (s32) (M2C_FIELD(&data_02171520, s32 *, 0x18) + 1);
    func_02135be8(&data_02171794);
    func_021356d0(&data_0217231c);
}
