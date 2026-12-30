/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02007998();                       /* extern */
M2C_UNK func_020079a4();                   /* extern */
M2C_UNK func_020b864c();                     /* extern */
M2C_UNK func_020b8eb4();                     /* extern */
extern M2C_UNK data_02100ee8;

void func_020b86b0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02007998(&data_02100ee8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b8eb4(arg0);
            break;
        case 1:
            func_020b864c(arg0);
            break;
    }
    func_020079a4(&data_02100ee8);
}
