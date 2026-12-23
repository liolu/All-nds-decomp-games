/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021918();                         /* extern */
M2C_UNK func_02021f54();                    /* extern */
M2C_UNK func_0202418c();                    /* extern */

void func_02074af8(void *arg0, s32 arg1) {
    func_02021918(M2C_FIELD(arg0, s32 *, 0x144));
    func_0202418c(M2C_FIELD(arg0, s32 *, 0x144), arg1);
    func_02021f54(M2C_FIELD(arg0, s32 *, 0x148), arg1);
    func_0202418c(M2C_FIELD(arg0, s32 *, 0x148), arg1);
}
