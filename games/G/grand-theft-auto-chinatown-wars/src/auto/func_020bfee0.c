/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020a144c();                               /* extern */
M2C_UNK func_ov000_02210780();              /* extern */
M2C_UNK func_ov000_022107e8();        /* extern */
extern M2C_UNK data_ov000_0221c3f8;

void func_020bfee0(s32 arg0, s32 arg1) {
    func_ov000_022107e8(&data_ov000_0221c3f8, 0);
    func_ov000_02210780(*func_020a144c(), arg1);
}
