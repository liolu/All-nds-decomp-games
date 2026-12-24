/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
void func_020b785c();
void func_ov108_0222829c(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    func_02001c54(arg0 + 0x134, arg1);
    func_02001c54(arg0 + 0x140, arg2);
    func_020b785c(arg0 + 0x118, arg3);
    M2C_FIELD(arg0, u8 *, 0x185)  = (u8) arg4;
    M2C_FIELD(arg0, s32 *, 0x180) = 4;
}
