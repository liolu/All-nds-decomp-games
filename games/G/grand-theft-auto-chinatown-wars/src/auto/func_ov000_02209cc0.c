/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020c0558();              /* extern */
M2C_UNK func_ov000_02209ce4();                   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov000_02209cc0(s32 arg0) {
    func_020af454();
    func_020a3b24(1, 1);
    func_020c0558(&data_021ebfe9, 1);
    func_ov000_02209ce4(arg0);
}
