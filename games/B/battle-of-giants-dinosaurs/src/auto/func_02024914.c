/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001078();                            /* extern */
M2C_UNK func_020248dc();                 /* extern */

s32 func_02024914(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r1;

    switch (arg2) {                                 /* irregular */
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x5C) != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
                    func_02001078();
                }
                if ((M2C_FIELD(arg0, u8 *, 0x5D) != 0) && (M2C_FIELD(arg0, s32 *, 0x58) != 0)) {
                    func_02001078();
                }
            }
            return 0;
        case 2:
            func_020248dc(arg0, 2);
            temp_r1 = M2C_FIELD(arg0, void **, 0xEC);
            if (temp_r1 != NULL) {
                M2C_FIELD(temp_r1, s8 *, 0xF0) = 1;
            }
            return 0;
        case 3:
            return 0;
        default:
            return 1;
    }
}
