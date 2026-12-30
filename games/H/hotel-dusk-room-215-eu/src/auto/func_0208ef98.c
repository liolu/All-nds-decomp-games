#include "m2c.h"

s32 func_020068cc();                       /* extern */
M2C_UNK func_0208dcbc(); /* extern */
extern M2C_UNK data_02100ee8;

void func_0208ef98(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    if (func_020068cc(&data_02100ee8) == 2) {
        func_0208dcbc(arg0 + 0x64, 1, 0, 0);
        return;
    }
    func_0208dcbc(arg0 + 0x64, 0, 0, arg1);
}
