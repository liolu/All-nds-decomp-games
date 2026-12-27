#include "m2c.h"

M2C_UNK func_02025d3c(s32);                         /* extern */
M2C_UNK func_02031204(void *);                      /* extern */
extern M2C_UNK data_021749b8;

void *func_020424b8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xbac4) = &data_021749b8;
    func_02025d3c(arg0 + 0xbac4);
    func_02031204(arg0);
    return arg0;
}
