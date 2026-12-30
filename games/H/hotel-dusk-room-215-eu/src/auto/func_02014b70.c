#include "m2c.h"

s32 func_02007998();                       /* extern */
M2C_UNK func_020079a4();                   /* extern */
M2C_UNK func_02014d28();                     /* extern */
M2C_UNK func_02014fb8();                     /* extern */
M2C_UNK func_0204e684();          /* extern */
M2C_UNK func_0204e954();                   /* extern */
s32 func_02098d00();                       /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02107b98;

void func_02014b70(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_02007998(&data_02100ee8);
    if (func_02098d00(&data_02107b98) != 0) {
        var_r4 = 1 - var_r4;
    }
    switch (var_r4) {                               /* irregular */
        case 0:
            func_02014d28(arg0);
            break;
        case 1:
            func_02014fb8(arg0);
            break;
    }
    func_0204e684(&data_02102d5c, 0);
    func_0204e954(&data_02102d5c);
    func_020079a4(&data_02100ee8);
}
