#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
M2C_UNK func_ov004_020bc190();                      /* extern */
extern M2C_UNK data_ov004_020c9bec;

void *func_ov004_020bc15c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020c9bec;
    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        func_ov004_020bc190(arg0);
    }
    func_02031a80(arg0);
    return arg0;
}
