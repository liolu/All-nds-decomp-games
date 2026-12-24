#include "m2c.h"

M2C_UNK func_0201fbe4(void *);                      /* extern */
M2C_UNK func_02020be0();                            /* extern */
extern M2C_UNK data_02034e8c;

void *func_0201fe5c(void *arg0) {
    func_02020be0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02034e8c;
    func_0201fbe4(arg0 + 0x20);
    func_0201fbe4(arg0 + 0xBC);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return arg0;
}
