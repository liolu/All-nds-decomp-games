/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02038604();                         /* extern */
M2C_UNK func_0203daac();                      /* extern */
M2C_UNK func_0203db90();                      /* extern */

void func_0203e030(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x3C) = 2;
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
            break;
        case 1:
        case 3:
            if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
                func_02038604(M2C_FIELD(arg0, s32 *, 4));
                func_02038604(M2C_FIELD(arg0, s32 *, 8));
                M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            } else {
                M2C_FIELD(arg0, s32 *, 0x3C) = 2;
                M2C_FIELD(arg0, s32 *, 0x44) = 0;
            }
            break;
    }
    func_0203db90(arg0);
    func_0203daac(arg0);
}
