#include "m2c.h"

M2C_UNK func_020c54d8();                            /* extern */
M2C_UNK func_020c565c();                            /* extern */
extern M2C_UNK data_0227ee40;

void func_02105588(void) {
    if (M2C_FIELD(&data_0227ee40, s32 *, 0x24) == 0) {
        func_020c54d8();
        return;
    }
    func_020c565c();
}
