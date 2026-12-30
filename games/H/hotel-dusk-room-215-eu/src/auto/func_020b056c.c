#include "m2c.h"

s32 func_02007998();                       /* extern */
M2C_UNK func_020079a4();                   /* extern */
M2C_UNK func_020b3760();                     /* extern */
M2C_UNK func_020b3928();                     /* extern */
extern M2C_UNK data_02100ee8;

void func_020b056c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02007998(&data_02100ee8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b3760(arg0);
            break;
        case 1:
            func_020b3928(arg0);
            break;
    }
    func_020079a4(&data_02100ee8);
}
