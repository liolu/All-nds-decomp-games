/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02007904();                       /* extern */
M2C_UNK func_02007910();                   /* extern */
M2C_UNK func_020b6560();                     /* extern */
M2C_UNK func_020b6e2c();                     /* extern */
extern M2C_UNK data_020fda08;

void func_020b65c4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02007904(&data_020fda08);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b6e2c(arg0);
            break;
        case 1:
            func_020b6560(arg0);
            break;
    }
    func_02007910(&data_020fda08);
}
