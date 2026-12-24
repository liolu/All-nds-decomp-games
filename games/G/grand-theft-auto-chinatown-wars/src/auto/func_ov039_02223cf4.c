/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov039_02225284();
void func_ov039_022255dc();
void func_ov039_022256e0();
void func_ov039_02223d2c();
void func_ov039_02224ea8();
void func_ov039_02223cf4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x706) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x709) == 0) {
        func_ov039_02225284((s32) arg0);
        return;
    }
    func_ov039_022255dc((s32) arg0);
    func_ov039_022256e0((s32) arg0);
    func_ov039_02223d2c((s32) (arg0 + 0x710));
    func_ov039_02224ea8((s32) arg0);
}
