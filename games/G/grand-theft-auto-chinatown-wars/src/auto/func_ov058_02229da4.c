/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
void func_ov058_02229da4(void *arg0, s32 arg1, s32 arg2, s8 arg3, u8 arg4) {
    func_02001c54(arg0 + 0xBC, arg1);
    M2C_FIELD(arg0, s32 *, 0xC8) = arg2;
    M2C_FIELD(arg0, s8 *, 0xCC)  = arg3;
    M2C_FIELD(arg0, u8 *, 0xCD)  = (u8) arg4;
}
