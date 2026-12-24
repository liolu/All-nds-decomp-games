#include "m2c.h"

M2C_UNK func_020a205c(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020d6224;
extern M2C_UNK *data_020d708c;

void func_020a5e90(M2C_UNK arg0, M2C_UNK arg1) {
    if (data_020d708c == NULL) {
        data_020d708c = &data_020d6224;
    }
    func_020a205c(data_020d708c, arg0, arg1);
}
