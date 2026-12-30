#include "m2c.h"

M2C_UNK func_0208a5c0();                         /* extern */
M2C_UNK func_020a7fd4();                            /* extern */
extern M2C_UNK data_020fe900;

void *func_020a8560(void *arg0) {
    func_020a7fd4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe900;
    func_0208a5c0(arg0 + 8);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    return arg0;
}
