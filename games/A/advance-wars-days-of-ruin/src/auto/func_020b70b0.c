#include "m2c.h"

M2C_UNK func_0208fb0c();               /* extern */
M2C_UNK func_020b5134(); /* extern */
s32 func_020b5200();              /* extern */
extern M2C_UNK data_02128f74;
extern M2C_UNK data_02128f80;

void func_020b70b0(void *arg0) {
    func_020b5134(&data_02128f80, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 0x10,
                  func_020b5200(&data_02128f74, 2), 2, arg0);
    func_0208fb0c(0x106, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40));
}
