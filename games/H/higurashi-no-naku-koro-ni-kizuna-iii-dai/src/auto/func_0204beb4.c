#include "m2c.h"

M2C_UNK func_0204be5c();                         /* extern */
M2C_UNK func_0205363c();                         /* extern */
M2C_UNK func_02053648();                         /* extern */
M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020e950c;
extern M2C_UNK data_0210cc70;

s32 func_0204beb4(s32 arg0) {
    if (arg0 == 0) {
        func_0205376c(0, &data_020e950c, -2);
        return -2;
    }
    func_0205363c(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    func_0204be5c(arg0);
    func_02053648(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    return 0;
}
