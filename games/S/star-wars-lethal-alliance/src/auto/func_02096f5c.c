#include "m2c.h"

M2C_UNK func_0207d204();                         /* extern */
M2C_UNK func_02097530();                      /* extern */
M2C_UNK func_02097700();                      /* extern */
extern M2C_UNK data_020e2c20;
extern M2C_UNK data_020e2c74;
extern void **data_020ec368;

void *func_02096f5c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020e2c20;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020e2c74;
    func_0207d204(M2C_FIELD(arg0, s32 *, 0x70));
    func_02097530(arg0 + 0x84);
    func_02097700(arg0);
    if (arg0 != NULL) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, void *), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
