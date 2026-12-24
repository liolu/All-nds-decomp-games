#include "m2c.h"

M2C_UNK func_0204ac0c();                      /* extern */
M2C_UNK func_0204ac80();                            /* extern */
M2C_UNK func_0205363c();                         /* extern */
M2C_UNK func_02053648();                         /* extern */
M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020e93cc;
extern M2C_UNK data_0210cc70;

s32 func_0204b194(void *arg0) {
    if (arg0 == NULL) {
        func_0205376c(0, &data_020e93cc, -2);
        return -2;
    }
    func_0205363c(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0204ac80();
    }
    func_0204ac0c(arg0);
    func_02053648(M2C_FIELD(&data_0210cc70, s32 *, 0xC));
    return 0;
}
