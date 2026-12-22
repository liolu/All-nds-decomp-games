/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad434();                     /* extern */
M2C_UNK func_020ad544();                            /* extern */
s32 func_020d7448();            /* extern */
extern M2C_UNK data_0210b860;
extern M2C_UNK data_0210b8e0;
extern M2C_UNK func_020addb8;

s32 func_020add68(void) {
    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x20;
    func_020ad434(3);
    if (func_020d7448(&func_020addb8, &data_0210b8e0) == 2) {
        return 1;
    }
    func_020ad544();
    func_020ad434(9);
    return 0;
}
