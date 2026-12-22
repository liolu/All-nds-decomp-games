/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02062298();                            /* extern */
M2C_UNK func_02062854();           /* extern */
extern M2C_UNK data_0210481c;

void func_0206265c(s32 arg0) {
    func_02062298();
    func_02062854((arg0 * 0xA) + 2, 0xA, M2C_FIELD(&data_0210481c, s32 *, 0x20));
}
