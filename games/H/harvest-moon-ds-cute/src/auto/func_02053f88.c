#include "m2c.h"

M2C_UNK func_0201ed10(void *);                      /* extern */
M2C_UNK func_0213b86c(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_02169a58;
extern M2C_UNK func_02004a60;
extern M2C_UNK func_02004a68;

void *func_02053f88(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_02169a58;
    func_0201ed10(arg0 + 0x12C);
    M2C_FIELD(arg0, M2C_UNK **, 0xF0) = &data_02169a58;
    func_0201ed10(arg0 + 0xF0);
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &data_02169a58;
    func_0201ed10(arg0 + 0xB4);
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = &data_02169a58;
    func_0201ed10(arg0 + 0x78);
    func_0213b86c(arg0 + 0x18, 2, 0x30, &func_02004a60);
    func_0213b86c(arg0, 2, 0xC, &func_02004a68);
    return arg0;
}
