#include "m2c.h"

M2C_UNK func_02018808(void *);                      /* extern */
M2C_UNK func_02025d3c(void *);                      /* extern */
M2C_UNK func_020bf288(void *);                      /* extern */
M2C_UNK func_021474c4(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_021749b8;
extern M2C_UNK func_02018f54;

void *func_02048880(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x5C6C) = &data_021749b8;
    func_02025d3c(arg0 + 0x5C6C);
    func_021474c4(arg0 + 0x5450, 0xA, 0x1C, &func_02018f54);
    M2C_FIELD(arg0, M2C_UNK **, 0x53C0) = &data_021749b8;
    func_02025d3c(arg0 + 0x53C0);
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
