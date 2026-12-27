#include "m2c.h"

M2C_UNK func_0201ed10(void *);                      /* extern */
M2C_UNK func_0213b86c(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_02169a58;
extern M2C_UNK func_02004a60;
extern M2C_UNK func_02004a68;

void *func_02054888(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &data_02169a58;
    func_0201ed10(arg0 + 0x168);
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_02169a58;
    func_0201ed10(arg0 + 0x12C);
    func_0213b86c(arg0 + 0x3C, 5, 0x30, &func_02004a60);
    func_0213b86c(arg0, 5, 0xC, &func_02004a68);
    return arg0;
}
