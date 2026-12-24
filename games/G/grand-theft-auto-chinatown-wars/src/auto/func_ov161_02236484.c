/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c408();
void func_ov161_02236484(void *arg0) {
    s32 temp_r2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0xCC);
    temp_r2 = M2C_FIELD(temp_r0, s16 *, 0x1A) + 2;
    if (temp_r2 <= 0x136) {
        func_0200c408((s32) temp_r0, (s32) M2C_FIELD(temp_r0, s16 *, 0x18), temp_r2);
        return;
    }
    func_0200c408((s32) temp_r0, (s32) M2C_FIELD(temp_r0, s16 *, 0x18), 0x136);
}
