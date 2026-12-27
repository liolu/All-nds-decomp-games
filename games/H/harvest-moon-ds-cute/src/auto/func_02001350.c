#include "m2c.h"

M2C_UNK func_02001484();                            /* extern */
M2C_UNK func_020014dc(void *);                      /* extern */
M2C_UNK func_020b1dec(void *);                      /* extern */
M2C_UNK func_020b1df8(s32);                         /* extern */
extern M2C_UNK data_02169784;

void *func_02001350(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02169784;
    func_02001484();
    func_020b1df8(M2C_FIELD(arg0, s32 *, 4));
    func_020014dc(arg0);
    func_020b1dec(arg0);
    return arg0;
}
