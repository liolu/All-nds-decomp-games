#include "m2c.h"

M2C_UNK func_020079ec();              /* extern */
extern M2C_UNK data_020fde48;

void func_02030a84(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x324) == 1) {
        func_020079ec(&data_020fde48, M2C_FIELD(arg0, s16 *, 0x332));
        return;
    }
    func_020079ec(&data_020fde48, 0x10);
}
