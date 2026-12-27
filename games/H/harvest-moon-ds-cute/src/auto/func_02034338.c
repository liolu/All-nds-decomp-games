#include "m2c.h"

M2C_UNK func_0201ed10(s32);                         /* extern */
M2C_UNK func_02028620(void *);                      /* extern */
M2C_UNK func_020b1dec(void *);                      /* extern */
extern M2C_UNK data_02169a58;

void *func_02034338(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xbd98) = &data_02169a58;
    func_0201ed10(arg0 + 0xbd98);
    func_02028620(arg0);
    func_020b1dec(arg0);
    return arg0;
}
