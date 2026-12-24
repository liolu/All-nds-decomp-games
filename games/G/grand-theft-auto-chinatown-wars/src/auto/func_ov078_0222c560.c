/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020b01d8();                    /* extern */
extern M2C_UNK data_ov078_02231b08;

void func_ov078_0222c560(s32 arg0, s32 arg1) {
    func_02016cf0(arg0, &data_ov078_02231b08);
    func_020b01d8(arg0 + 0x24, arg1);
}
