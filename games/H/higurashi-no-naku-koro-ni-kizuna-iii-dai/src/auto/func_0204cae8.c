#include "m2c.h"

s32 func_02011dd8();                             /* extern */
M2C_UNK func_0204b49c();          /* extern */
M2C_UNK func_0205363c();                         /* extern */
M2C_UNK func_02053648();                         /* extern */
M2C_UNK func_020536d4();          /* extern */
M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020e9578;
extern M2C_UNK data_020e9584;
extern M2C_UNK data_0210cc70;

s32 func_0204cae8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;

    if (arg0 == NULL) {
        func_0205376c(0, &data_020e9578, -2);
        return -2;
    }
    if (arg1 == 0) {
        func_0205363c(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        func_02053648(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
        return 0;
    }
    temp_r5 = func_02011dd8(arg1) + 1;
    if ((arg2 != 0) && (arg3 < temp_r5)) {
        func_020536d4(0, &data_020e9584);
        return -2;
    }
    func_0205363c(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    func_0204b49c(M2C_FIELD(arg0, s32 *, 0x20), temp_r5, arg1, func_02011dd8(arg1));
    func_02053648(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    return 0;
}
