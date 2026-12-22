#include "m2c.h"

M2C_UNK func_0208b554();                            /* extern */
extern M2C_UNK data_020e24c8;

void *func_0208b674(void *arg0) {
    func_0208b554();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e24c8;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    return arg0;
}
