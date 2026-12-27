#include "m2c.h"

M2C_UNK func_02001428();                            /* extern */
M2C_UNK func_02001480(void *);                      /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
M2C_UNK func_020ca170(s32);                         /* extern */
extern M2C_UNK data_0217f1c4;

void *func_02001310(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f1c4;
    func_02001428();
    func_020ca170(M2C_FIELD(arg0, s32 *, 4));
    func_02001480(arg0);
    func_020ca164(arg0);
    return arg0;
}
