/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02056074();                              /* extern */
void *func_0205607c();                              /* extern */
M2C_UNK func_020560f4();                /* extern */
void **func_02057ba8();                       /* extern */

void func_02057af4(void *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;
    void **temp_r0;
    void **temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    if (M2C_FIELD(func_02057ba8(), u8 *, 0xA8) == 0) {
        if ((M2C_FIELD(func_02057ba8(arg0), u8 *, 0xE1) == 0) || (M2C_FIELD(arg0, u8 *, 0xE8) != 0)) {
            func_020560f4(func_02057ba8(arg0), arg1);
            if (arg1 != 0) {
                var_r4 = 1;
            } else {
                var_r4 = 0;
            }
            temp_r0 = func_02057ba8(arg0);
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x24)(temp_r0, var_r4, 1);
            return;
        }
        if (arg1 != 0) {
            var_r4_2 = 1;
        } else {
            var_r4_2 = 0;
        }
        temp_r0_2 = func_02057ba8(arg0);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0x24)(temp_r0_2, var_r4_2, 1);
        func_02057ba8(arg0);
        temp_r0_3                        = func_0205607c();
        M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) (0xC | (M2C_FIELD(temp_r0_3, u8 *, 0x12) & 3));
        func_02057ba8(arg0);
        temp_r0_4                        = func_02056074();
        M2C_FIELD(temp_r0_4, u8 *, 0x12) = (u8) (0x24 | (M2C_FIELD(temp_r0_4, u8 *, 0x12) & 3));
    }
}
