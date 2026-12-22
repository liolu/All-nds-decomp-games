#include "m2c.h"

M2C_UNK func_0208fb0c();               /* extern */
M2C_UNK func_020b5134(); /* extern */
s32 func_020b5200();              /* extern */
extern M2C_UNK data_02128f3c;
extern M2C_UNK data_02128f48;

void func_020b6ff4(void *arg0) {
    func_020b5134(&data_02128f48, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38), 0x10,
                  func_020b5200(&data_02128f3c, 0), 0, arg0);
    func_0208fb0c(0x105, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
}
