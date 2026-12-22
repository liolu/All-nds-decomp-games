/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0206f120();                      /* extern */
M2C_UNK func_020941ac();                      /* extern */
M2C_UNK func_02094328();                      /* extern */

void func_02094f28(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;

    if ((M2C_FIELD(arg0, s32 *, 0x50) == 0) &&
        ((temp_r1 = M2C_FIELD(arg0, s32 *, 0x70), (temp_r1 == -1)) || (M2C_FIELD(arg0, s32 *, 0x74) != temp_r1))) {
        func_02094328(arg0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x50) == 0) &&
        ((temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x70), (temp_r1_2 == -1)) || (M2C_FIELD(arg0, s32 *, 0x74) == temp_r1_2))) {
        M2C_FIELD(arg0, s32 *, 0x50) = 2;
    }
    func_0206f120(arg0);
    if ((M2C_FIELD(arg0, s32 *, 0x50) == 2) &&
        ((temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x70), (temp_r1_3 == -1)) || (M2C_FIELD(arg0, s32 *, 0x74) != temp_r1_3))) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x50) == 0) &&
        ((temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x70), (temp_r1_4 == -1)) || (M2C_FIELD(arg0, s32 *, 0x74) == temp_r1_4))) {
        func_020941ac(arg0);
    }
}
