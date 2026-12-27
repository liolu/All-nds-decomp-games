#include "m2c.h"

M2C_UNK func_0201ed10(void *);                      /* extern */
M2C_UNK func_02028620(void *);                      /* extern */
M2C_UNK func_020b1dec(void *);                      /* extern */
M2C_UNK func_0213b86c(s32, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK data_02169a58;
extern M2C_UNK func_0202a100;

void *func_0202aec0(void *arg0) {
    func_0213b86c(arg0 + 0x38E4, 6, 0x908, &func_0202a100);
    M2C_FIELD(arg0, M2C_UNK **, 0x38D8) = &data_02169a58;
    func_0201ed10(arg0 + 0x38D8);
    M2C_FIELD(arg0, M2C_UNK **, 0x38CC) = &data_02169a58;
    func_0201ed10(arg0 + 0x38CC);
    func_02028620(arg0);
    func_020b1dec(arg0);
    return arg0;
}
