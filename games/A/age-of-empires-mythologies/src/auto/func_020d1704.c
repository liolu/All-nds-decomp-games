/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053e10();                   /* extern */
extern M2C_UNK data_0214d87c;

void func_020d1704(void *arg0, s32 arg1) {
    func_02053e10(&data_0214d87c);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x18) = arg1;
}
