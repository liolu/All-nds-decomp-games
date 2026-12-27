#include "m2c.h"

M2C_UNK func_02025d3c(void *);                      /* extern */
M2C_UNK func_02031204(void *);                      /* extern */
M2C_UNK func_020bf288(void *);                      /* extern */
M2C_UNK func_021474c4(s32, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK data_021749b8;
extern M2C_UNK func_02033058;

void *func_02033f3c(void *arg0) {
    func_021474c4(arg0 + 0x38E4, 6, 0x908, &func_02033058);
    M2C_FIELD(arg0, M2C_UNK **, 0x38D8) = &data_021749b8;
    func_02025d3c(arg0 + 0x38D8);
    M2C_FIELD(arg0, M2C_UNK **, 0x38CC) = &data_021749b8;
    func_02025d3c(arg0 + 0x38CC);
    func_02031204(arg0);
    func_020bf288(arg0);
    return arg0;
}
