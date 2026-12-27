#include "m2c.h"

M2C_UNK func_02025d3c(void *);                      /* extern */
M2C_UNK func_021474c4(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_021749b8;
extern M2C_UNK func_020045f8;
extern M2C_UNK func_02004600;

void *func_0205af8c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &data_021749b8;
    func_02025d3c(arg0 + 0x168);
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_021749b8;
    func_02025d3c(arg0 + 0x12C);
    func_021474c4(arg0 + 0x3C, 5, 0x30, &func_020045f8);
    func_021474c4(arg0, 5, 0xC, &func_02004600);
    return arg0;
}
