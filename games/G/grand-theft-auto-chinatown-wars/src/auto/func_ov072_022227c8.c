/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad988(); /* extern */
s32 func_020ad9e8();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov072_022227c8(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    switch (temp_r0) {                              /* irregular */
        case 1:
            if (func_020ad9e8(&data_021ec67c) < 1) {
                func_020ad988(&data_021ec67c, 1, 1, 1, 1);
                return;
            }
            return;
        case 2:
            if (func_020ad9e8(&data_021ec67c) < 2) {
                func_020ad988(&data_021ec67c, 2, 1, 1, 1);
                return;
            }
            break;
        case 3:
            if (func_020ad9e8(&data_021ec67c) < 3) {
                func_020ad988(&data_021ec67c, 3, 1, 1, 1);
            }
            break;
    }
}
