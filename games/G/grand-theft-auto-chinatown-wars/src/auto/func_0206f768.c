/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
void *func_02056074();                       /* extern */

void func_0206f768(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_4;
    void **temp_r0_2;
    void **temp_r0_5;
    void *temp_r0_3;

    if (arg1 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xA8);
        if (temp_r0 != 0) {
            func_0200c420(temp_r0, 1);
            temp_r0_2 = M2C_FIELD(arg0, void ***, 0xA0);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0x24)(temp_r0_2, 0, 1);
                if (func_02056074(M2C_FIELD(arg0, void ***, 0xA0)) != NULL) {
                    temp_r0_3                        = func_02056074(M2C_FIELD(arg0, void ***, 0xA0));
                    M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) (3 & M2C_FIELD(temp_r0_3, u8 *, 0x12));
                }
            }
        }
    } else {
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0xA8);
        if (temp_r0_4 != 0) {
            func_0200c420(temp_r0_4, 0);
            temp_r0_5 = M2C_FIELD(arg0, void ***, 0xA0);
            if (temp_r0_5 != NULL) {
                M2C_FIELD(*temp_r0_5, M2C_UNK(**)(void **, s32, s32), 0x24)(temp_r0_5, 1, 1);
            }
        }
    }
}
