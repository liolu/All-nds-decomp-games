/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b91c(); /* extern */
M2C_UNK func_0205e0a8();                      /* extern */
M2C_UNK func_0205e110();                      /* extern */
M2C_UNK func_0205e124();                      /* extern */
extern M2C_UNK func_0205e05c;
extern M2C_UNK func_0205e08c;

void *func_0205dc9c(void *arg0) {
    func_0203b91c(arg0, 1, 0x18, &func_0205e05c, &func_0205e08c);
    func_0205e0a8(arg0);
    M2C_FIELD(arg0, void **, 0x14) = arg0;
    M2C_FIELD(arg0, u8 *, 8)       = 0U;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_0205e110(arg0);
    } else {
        func_0205e124(arg0);
    }
    return arg0;
}
