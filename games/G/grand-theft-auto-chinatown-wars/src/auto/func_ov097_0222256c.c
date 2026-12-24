/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_ov097_022225ac();             /* extern */
extern M2C_UNK data_ov097_02231400;

void func_ov097_0222256c(s32 arg0) {
    func_ov097_022225ac(&data_ov097_02231400);
    if (func_02016cd0(arg0 + 0x34) != 0) {
        func_02016c80(arg0 + 0x34);
    }
    func_020a3b24(0, 0);
    if (func_02016cd0(arg0 + 0x3C) != 0) {
        func_02016c80(arg0 + 0x3C);
    }
}
