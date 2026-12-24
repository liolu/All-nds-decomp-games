#include "m2c.h"

M2C_UNK func_0200a060();                   /* extern */
extern M2C_UNK data_020fdc60;

void func_0209ac94(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        return;
    }
    func_0200a060(&data_020fdc60);
}
