/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020523d4();    /* extern */
extern M2C_UNK func_02015a74;
extern M2C_UNK func_0202bf10;
extern M2C_UNK func_0204d648;

void *func_02033018(void *arg0) {
    func_020523d4(M2C_FIELD(arg0, s32 *, 8), 0x54, 8, &func_02015a74);
    func_020523d4(M2C_FIELD(arg0, s32 *, 0xC), 0xA0, 8, &func_0202bf10);
    func_020523d4(M2C_FIELD(arg0, s32 *, 0x10), 0xF4, 8, &func_0204d648);
    return arg0;
}
