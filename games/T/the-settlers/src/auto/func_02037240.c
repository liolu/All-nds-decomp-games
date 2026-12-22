#include "m2c.h"

M2C_UNK func_0201dc18();             /* extern */
M2C_UNK func_0201fee0();                            /* extern */
extern M2C_UNK data_0208a938;

void *func_02037240(void *arg0, M2C_UNK arg1, s8 arg2) {
    func_0201fee0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0208a938;
    func_0201dc18(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x12) = 0;
    M2C_FIELD(arg0, s8 *, 0x13) = arg2;
    return arg0;
}
