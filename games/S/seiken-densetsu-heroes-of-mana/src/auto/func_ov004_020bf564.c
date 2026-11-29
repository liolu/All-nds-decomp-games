#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
extern M2C_UNK data_ov004_020c9d74;

void *func_ov004_020bf564(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020c9d74;
    func_02031a80(M2C_FIELD(arg0, void **, 0x44));
    func_02031a80(arg0);
    return arg0;
}
