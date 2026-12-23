/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02039020();                         /* extern */
M2C_UNK func_0203a4c4();                      /* extern */
M2C_UNK func_0203b9b4();                         /* extern */
M2C_UNK func_0203ba28();                            /* extern */

void func_020b84b0(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 1:
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                func_0203ba28();
                temp_r4                   = M2C_FIELD(arg0, s32 *, 8);
                M2C_FIELD(arg0, s32 *, 8) = 0;
                if (temp_r4 != 0) {
                    func_0203b9b4(temp_r4);
                    func_02008784(temp_r4);
                }
            }
            break;
        case 2:
            func_0203a4c4(arg0 + 0xC);
            break;
        case 3:
            func_02039020(0);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
