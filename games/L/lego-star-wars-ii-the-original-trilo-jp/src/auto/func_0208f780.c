/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02093bf8();                              /* extern */
M2C_UNK func_020b387c();                   /* extern */
M2C_UNK func_020b3c20();              /* extern */
extern M2C_UNK data_027e0bd0;

void func_0208f780(void *arg0) {
    func_020b3c20(&data_027e0bd0, func_02093bf8(M2C_FIELD(arg0, u8 *, 0x479)));
    func_020b387c(&data_027e0bd0);
}
