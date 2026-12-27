/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143c80(); /* extern */
extern u8 data_022bb740;
extern M2C_UNK data_022bb768;
extern M2C_UNK data_022bb7c8;

void func_020ebd3c(void) {
    if (data_022bb740 == 0) {
        return;
    }
    data_022bb740 = 0;
    func_02143c80(&data_022bb768, &data_022bb7c8, 0x60);
}
