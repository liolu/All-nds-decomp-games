#include "m2c.h"

M2C_UNK func_0204e410(void *);                      /* extern */
M2C_UNK func_0204f91c(void *);                      /* extern */
M2C_UNK func_0205bb94();                            /* extern */
M2C_UNK func_0205e178(void *);                      /* extern */
extern M2C_UNK data_020a0674;
extern M2C_UNK data_020a087c;

void *func_0205aa40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a0674;
    M2C_FIELD(arg0, u8 *, 0x2D8)   = (u8) ((M2C_FIELD(arg0, u8 *, 0x2D8) | 4) & ~8);
    func_0205bb94(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a087c;
    func_0205e178(arg0);
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
