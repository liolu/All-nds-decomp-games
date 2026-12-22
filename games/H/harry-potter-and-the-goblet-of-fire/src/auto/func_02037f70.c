/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a604();           /* extern */
M2C_UNK func_0203ac10();                            /* extern */
extern M2C_UNK data_020d10e8;
extern M2C_UNK data_020d1130;

void *func_02037f70(void *arg0) {
    func_0203ac10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d10e8;
    func_0203a604(arg0 + 0x10, &data_020d1130);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return arg0;
}
