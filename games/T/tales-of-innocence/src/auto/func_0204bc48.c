/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204b374();                         /* extern */
M2C_UNK func_0204e11c();           /* extern */
extern M2C_UNK data_0210cee8;

void func_0204bc48(void *arg0) {
    func_0204b374(M2C_FIELD(arg0, s32 *, 0x40));
    func_0204e11c(&data_0210cee8, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
