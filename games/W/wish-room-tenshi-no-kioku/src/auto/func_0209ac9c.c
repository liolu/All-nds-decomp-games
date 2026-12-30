#include "m2c.h"

M2C_UNK func_0200a048();                   /* extern */
extern M2C_UNK data_020fe160;

void func_0209ac9c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        return;
    }
    func_0200a048(&data_020fe160);
}
