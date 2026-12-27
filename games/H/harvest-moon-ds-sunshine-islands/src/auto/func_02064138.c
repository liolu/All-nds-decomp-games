#include "m2c.h"

M2C_UNK func_0204b084();                /* extern */
void *func_0204b094();                           /* extern */
s32 func_0204b5a8(); /* extern */
M2C_UNK func_020641d8();                            /* extern */
extern s32 data_02150aa8;

void func_02064138(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_r1;
    s32 temp_r0;

    func_020641d8();
    var_r1 = -1;
    switch (arg1) {                                 /* irregular */
        case 2:
            var_r1 = 0x21;
            break;
        case 0:
            var_r1 = 0x1F;
            break;
        case 1:
            var_r1 = 0x20;
            break;
    }
    temp_r0                   = func_0204b5a8(data_02150aa8, var_r1, 0, 0, 0, 0, 1, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    func_0204b084(temp_r0, 1);
    M2C_FIELD(func_0204b094(M2C_FIELD(arg0, s32 *, 0)), s8 *, 0x1E) = 0xF;
    M2C_FIELD(arg0, s32 *, 4)                                       = arg2;
}
