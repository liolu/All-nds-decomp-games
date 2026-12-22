#include "m2c.h"

M2C_UNK func_0202d70c();                      /* extern */
M2C_UNK func_0202d744();                         /* extern */
extern M2C_UNK data_02093750;

void *func_0202c18c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02093750;
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        func_0202d744(M2C_FIELD(arg0, s32 *, 4));
    }
    func_0202d70c(arg0);
    return arg0;
}
