#include "m2c.h"

s32 func_0200d8ec(); /* extern */
M2C_UNK func_020203d0();                            /* extern */
M2C_UNK func_02020828();                      /* extern */
extern M2C_UNK data_0206e968;

s32 func_020207e8(void *arg0) {
    func_020203d0();
    if (func_0200d8ec(&data_0206e968, M2C_FIELD(arg0, s32 *, 4), 0, 0x20) == 0x20) {
        return 1;
    }
    func_02020828(arg0);
    return 0;
}
