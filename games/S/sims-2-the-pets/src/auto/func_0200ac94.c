/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0207c1cc();                              /* extern */
void *func_020deee8();                           /* extern */

void func_0200ac94(void *arg0) {
    s32 temp_r0;
    void *var_r0;

    if (M2C_FIELD(arg0, void **, 0x98) == NULL) {
        var_r0 = func_020deee8(0x8ADC);
        if (var_r0 != NULL) {
            var_r0 = func_0207c1cc();
        }
        M2C_FIELD(arg0, void **, 0x98) = var_r0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    switch (temp_r0) {                              /* irregular */
        case 1:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x8AD0) = 0;
            return;
        case 0:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x8AD0) = 1;
            return;
    }
}
