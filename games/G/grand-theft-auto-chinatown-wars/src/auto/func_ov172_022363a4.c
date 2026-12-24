/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov172_022363d8();
void func_ov172_02236414();
void func_ov172_02236438();
void func_ov172_02236474();
void func_ov172_022363a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xA0) == 5) {
        func_ov172_022363d8((s32) arg0);
    } else {
        func_ov172_02236414((s32) arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA5) != 0) {
        func_ov172_02236438((s32) arg0);
        return;
    }
    func_ov172_02236474((s32) arg0);
}
