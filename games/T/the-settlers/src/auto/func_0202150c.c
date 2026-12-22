#include "m2c.h"

M2C_UNK func_0201b758();                      /* extern */
M2C_UNK func_0201d280();                    /* extern */
extern s32 data_02099258;

void func_0202150c(void *arg0) {
    func_0201d280(data_02099258, M2C_FIELD(arg0, s32 *, 0x18));
    func_0201b758(arg0 + 0x14);
}
