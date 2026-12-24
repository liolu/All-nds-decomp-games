#include "m2c.h"

M2C_UNK func_0204dca4();   /* extern */
M2C_UNK func_0205363c();                         /* extern */
M2C_UNK func_02053648();                         /* extern */
extern M2C_UNK data_0210cc70;

s32 func_0204cc38(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0205363c(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    func_0204dca4(arg0, arg1, arg2);
    func_02053648(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    return 0;
}
