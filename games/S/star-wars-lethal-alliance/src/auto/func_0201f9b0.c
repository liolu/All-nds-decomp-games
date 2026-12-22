#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
M2C_UNK func_0208790c();                      /* extern */
extern M2C_UNK data_020daba8;

void *func_0201f9b0(void *arg0) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020daba8;
    func_0208790c(arg0 + 0x10);
    func_0208790c(arg0 + 0x2C);
    func_0208790c(arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 0x70) = 0x20;
    M2C_FIELD(arg0, s32 *, 0x74) = 0xC8;
    M2C_FIELD(arg0, s8 *, 0x78)  = 1;
    return arg0;
}
