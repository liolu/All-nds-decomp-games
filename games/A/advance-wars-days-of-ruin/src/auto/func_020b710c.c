#include "m2c.h"

s32 func_020b5200();              /* extern */
M2C_UNK func_020b695c();           /* extern */
extern M2C_UNK data_02128f8c;

void func_020b710c(void *arg0) {
    func_020b695c(M2C_FIELD(arg0, s32 *, 0x44), func_020b5200(&data_02128f8c, 8), 8);
}
