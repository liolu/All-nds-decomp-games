#include "m2c.h"

M2C_UNK func_0207375c();                            /* extern */
M2C_UNK func_02079d28();                      /* extern */
extern M2C_UNK data_020a4d10;

void *func_02079bd8(void *arg0, s32 arg1) {
    func_0207375c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4d10;
    func_02079d28(arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    return arg0;
}
