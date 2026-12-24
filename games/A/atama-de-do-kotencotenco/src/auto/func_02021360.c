#include "m2c.h"

M2C_UNK func_0201c54c(s32, void *);                 /* extern */
M2C_UNK func_0201dd30(void *);                      /* extern */
M2C_UNK func_0201ddac(void *);                      /* extern */
M2C_UNK func_02021254(void *);                      /* extern */
extern M2C_UNK data_02034f5c;

void *func_02021360(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02034f5c;
    func_0201c54c(M2C_FIELD(arg0, s32 *, 4), arg0 + 0xC);
    func_02021254(arg0 + 0x30);
    func_0201dd30(arg0 + 0xC);
    func_0201ddac(arg0);
    return arg0;
}
