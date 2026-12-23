/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201b080();           /* extern */
extern M2C_UNK data_02137520;

void func_0201b518(void **arg0) {
    func_0201b080(arg0, 2, 1);
    M2C_FIELD(*arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(*arg0, M2C_UNK **, 0x10) = &data_02137520;
    M2C_FIELD(*arg0, s32 *, 0x14)      = 1;
    func_0201b080(arg0, 6, 1);
}
