#include "m2c.h"

void func_ov001_021c637c();
void func_02057f50();
s32 func_01ffebd8();
void func_ov001_021c8018(s32 arg0) {
    u32 temp_r0;

    do {
        func_ov001_021c637c(arg0);
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x874);
        switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 3:
            break;
        default:
            break;
        case 4:
            func_02057f50(arg0);
            break;
        }
        func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x378));
    } while (M2C_FIELD(arg0, s32 *, 0x380) == 0);
}
