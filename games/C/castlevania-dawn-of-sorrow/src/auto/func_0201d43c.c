/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_02012b10();   /* extern */
M2C_UNK func_0201a990();                            /* extern */
M2C_UNK func_0201d404();                      /* extern */
M2C_UNK func_0201d4b8();                      /* extern */
extern M2C_UNK func_020125a4;

void *func_0201d43c(void) {
    void *temp_r0;
    void *temp_r4;

    temp_r0 = func_02012b10(0x2E, 0x2F, &func_020125a4);
    if (temp_r0 != NULL) {
        temp_r4 = temp_r0 + 0xD0;
        func_0201a990();
        M2C_FIELD(temp_r0, s16 *, 0x74) = 0xE7;
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0x80000;
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0x60000;
        func_0201d4b8(temp_r0);
        M2C_FIELD(temp_r4, s16 *, 0xEA) = 0x20;
        M2C_FIELD(temp_r4, s16 *, 0xE6) = 0x1800;
        M2C_FIELD(temp_r4, s16 *, 0xE8) = 0x800;
        func_0201d404(temp_r0);
    }
    return temp_r0;
}
