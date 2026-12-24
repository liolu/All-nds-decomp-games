#include "m2c.h"

s32 func_0204c5fc();                     /* extern */
M2C_UNK func_0205363c();                         /* extern */
M2C_UNK func_02053648();                         /* extern */
M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020e9518;
extern M2C_UNK data_0210cc70;

s32 func_0204c634(s32 arg0, void *arg1, s32 *arg2) {
    s32 temp_r5;

    if (arg2 != NULL) {
        *arg2 = 0;
    }
    if (arg0 == 0) {
        return -2;
    }
    if ((M2C_FIELD(arg1, s32 *, 8) == -1) && (M2C_FIELD(arg1, s32 *, 4) == 0)) {
        func_0205376c(0, &data_020e9518, -2);
        return -2;
    }
    func_0205363c(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    temp_r5 = func_0204c5fc(arg0, arg1);
    func_02053648(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    if (arg2 != NULL) {
        *arg2 = temp_r5;
    }
    return 0;
}
