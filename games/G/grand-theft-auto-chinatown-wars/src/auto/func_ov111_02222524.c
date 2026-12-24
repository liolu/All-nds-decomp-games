/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ad9e8();                       /* extern */
s32 func_ov111_02222558();                          /* extern */
M2C_UNK func_ov111_022225a8();                   /* extern */
M2C_UNK func_ov111_022225b8();                   /* extern */
M2C_UNK func_ov111_022225c8();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov111_02222524(s32 arg0) {
    if (func_ov111_02222558() != 0) {
        if (func_020ad9e8(&data_021ec67c) == 0) {
            func_ov111_022225a8(arg0);
            return;
        }
        func_ov111_022225b8(arg0);
        return;
    }
    func_ov111_022225c8(arg0);
}
