#include "m2c.h"

M2C_UNK func_02010da8();                      /* extern */
M2C_UNK func_020175ec();                    /* extern */
extern M2C_UNK data_020e75f0;

void *func_02074e94(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e75f0;
    if (M2C_FIELD(arg0, s32 *, 8) != -1) {
        func_020175ec(M2C_FIELD(arg0, s32 *, 4), 0x07000006);
    }
    func_02010da8(arg0);
    return arg0;
}
