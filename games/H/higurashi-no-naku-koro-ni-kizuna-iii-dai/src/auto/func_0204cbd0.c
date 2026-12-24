#include "m2c.h"

M2C_UNK func_0205363c();                         /* extern */
M2C_UNK func_02053648();                         /* extern */
extern M2C_UNK data_0210cc70;
extern M2C_UNK data_0210cd00;

s32 func_0204cbd0(s32 *arg0, s32 *arg1, s32 *arg2) {
    func_0205363c(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    if (arg0 != NULL) {
        *arg0 = M2C_FIELD(&data_0210cd00, s32 *, 0);
    }
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(&data_0210cd00, s32 *, 4);
    }
    if (arg2 != NULL) {
        *arg2 = M2C_FIELD(&data_0210cd00, s32 *, 8);
    }
    func_02053648(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    return 0;
}
