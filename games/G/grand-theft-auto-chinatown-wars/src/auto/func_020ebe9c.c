/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02044398();
void func_02044380();
void func_020ebe9c(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x3E4) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x3E4) != 0) {
        func_02044398((s32) arg0, 0xFFF);
        func_02044380((s32) arg0, 0xF05);
        return;
    }
    func_02044380((s32) arg0, 0xFFF);
}
