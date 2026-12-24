#include "m2c.h"

M2C_UNK func_020a0eac(M2C_UNK *);                   /* extern */
M2C_UNK func_020a1048();                            /* extern */
extern M2C_UNK data_020d61c0;

u8 *func_020a0c4c(u8 *arg0) {
    func_020a1048();
    if (*arg0 != 0) {
        func_020a0eac(&data_020d61c0);
    }
    return arg0;
}
