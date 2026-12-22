/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020b966c();                            /* extern */
M2C_UNK func_020b9684();                            /* extern */
M2C_UNK func_020bb368();                            /* extern */
extern u8 data_0210e054;

void func_020b8f54(void) {
    if (data_0210e054 != 1) {
        return;
    }
    func_020b966c();
    func_020bb368();
    func_020b9684();
}
