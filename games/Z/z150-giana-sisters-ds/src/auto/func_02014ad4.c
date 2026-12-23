/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201463c();           /* extern */
extern M2C_UNK data_02064140;

void func_02014ad4(void **arg0) {
    func_0201463c(arg0, 2, 1);
    M2C_FIELD(*arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(*arg0, M2C_UNK **, 0x10) = &data_02064140;
    M2C_FIELD(*arg0, s32 *, 0x14)      = 1;
    func_0201463c(arg0, 6, 1);
}
