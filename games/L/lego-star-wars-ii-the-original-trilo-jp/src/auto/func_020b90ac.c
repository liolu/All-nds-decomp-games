/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020b966c();                            /* extern */
M2C_UNK func_020b9684();                            /* extern */
M2C_UNK func_020bb6c8();                          /* extern */
extern M2C_UNK data_0210481c;

void func_020b90ac(s8 arg0) {
    func_020b966c();
    func_020bb6c8(arg0);
    func_020b9684();
    M2C_FIELD(&data_0210481c, s8 *, 0xA) = arg0;
}
