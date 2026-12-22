#include "m2c.h"

M2C_UNK **func_0206bc64(); /* extern */
extern M2C_UNK func_020a92b8;

void func_020a9330(M2C_UNK arg0) {
    M2C_UNK **temp_r0;

    temp_r0 = func_0206bc64(arg0, 0, 0x40, 0xE3);
    if (temp_r0 != NULL) {
        *temp_r0 = &func_020a92b8;
    }
}
