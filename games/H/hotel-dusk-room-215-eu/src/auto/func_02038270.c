#include "m2c.h"

M2C_UNK func_02037294();                      /* extern */
M2C_UNK func_02082b04(); /* extern */
extern M2C_UNK data_0210f110;

s32 func_02038270(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0xD;
    func_02082b04(&data_0210f110, 0, 0x3F, 2, 0, 5, 0);
    func_02082b04(&data_0210f110, 1, 0x3F, 2, 0, 5, 0);
    func_02037294(arg0 + 0xC);
    return 1;
}
