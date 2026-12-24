/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov163_02235db8();
void func_ov163_02235d3c(void *arg0) {
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s16 *, 0x18) > 0x1F) {
        M2C_FIELD(arg0, u8 *, 0xEC) = 0U;
    }
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s16 *, 0x18) < 0x33) {
        M2C_FIELD(arg0, u8 *, 0xEB) = 0U;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xEC) == 0) && ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s16 *, 0x18) <= 0x1F)) {
        M2C_FIELD(arg0, u8 *, 0xEC) = 1U;
        func_ov163_02235db8(arg0);
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xEB) == 0) && ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s16 *, 0x18) >= 0x33)) {
        M2C_FIELD(arg0, u8 *, 0xEB) = 1U;
        func_ov163_02235db8(arg0);
    }
}
