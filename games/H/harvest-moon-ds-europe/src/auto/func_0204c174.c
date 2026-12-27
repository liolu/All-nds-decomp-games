#include "m2c.h"

M2C_UNK func_02025d3c(void *);                      /* extern */
M2C_UNK func_0202665c(s32);                         /* extern */
M2C_UNK func_0205361c(void *);                      /* extern */
M2C_UNK func_020bf288(void *);                      /* extern */
extern M2C_UNK data_021749b8;
extern M2C_UNK data_02174f6c;

void *func_0204c174(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1F1C) = &data_02174f6c;
    func_0202665c(arg0 + 0x1F1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x1EB0) = &data_021749b8;
    func_02025d3c(arg0 + 0x1EB0);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E74) = &data_021749b8;
    func_02025d3c(arg0 + 0x1E74);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E38) = &data_021749b8;
    func_02025d3c(arg0 + 0x1E38);
    func_0205361c(arg0);
    func_020bf288(arg0);
    return arg0;
}
