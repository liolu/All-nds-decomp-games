/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov092_02223dac();
void func_ov092_02223e94();
void func_ov092_022237d4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x940) = 1;
    if (M2C_FIELD(arg0, u8 *, 0x93C) != 0) {
        func_ov092_02223dac((s32) arg0);
        return;
    }
    func_ov092_02223e94((s32) arg0);
}
