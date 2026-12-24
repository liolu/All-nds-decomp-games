/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200100c();
void func_020b60ec();
extern s32 data_02161e38;

void func_020b5db8(void **arg0) {
    s32 temp_r1;
    s32 temp_r1_3;
    void *temp_r0;
    void *temp_r1_2;
    void *temp_r2;

    if ((*arg0 != NULL) && ((u32) func_0200100c(data_02161e38) < 0x190U)) {
        temp_r0 = *arg0;
        temp_r2 = M2C_FIELD(temp_r0, void **, 0xC);
        if (temp_r2 != NULL) {
            temp_r1 = M2C_FIELD(temp_r2, s32 *, 0xC);
            if (temp_r1 != 0) {
                func_020b60ec((s32) arg0, temp_r1);
                temp_r1_2 = M2C_FIELD(*arg0, void **, 0xC);
                if (M2C_FIELD(temp_r1_2, s32 *, 0xC) == 0) {
                    func_020b60ec((s32) arg0, (s32) temp_r1_2);
                }
            } else {
                func_020b60ec((s32) arg0, (s32) temp_r2);
            }
        } else {
            temp_r1_3 = M2C_FIELD(temp_r0, s32 *, 4);
            if (temp_r1_3 != 0) {
                func_020b60ec((s32) arg0, temp_r1_3);
            }
        }
    }
}
