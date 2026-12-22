/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02012ae0();                      /* extern */
M2C_UNK func_02014970();                /* extern */
M2C_UNK func_02042538();          /* extern */

void func_02040544(void *arg0) {
    void *temp_r5;

    if (arg0 == NULL) {
        return;
    }
    temp_r5 = arg0 + 0xD0;
    func_02042538(M2C_FIELD(arg0, s16 *, 0xD0) + M2C_FIELD(temp_r5, s32 *, 0x28), M2C_FIELD(temp_r5, s16 *, 2),
                  M2C_FIELD(temp_r5, u16 *, 4), M2C_FIELD(temp_r5, u16 *, 6));
    func_02042538(M2C_FIELD(temp_r5, s16 *, 8) + M2C_FIELD(temp_r5, s32 *, 0x34), M2C_FIELD(temp_r5, s16 *, 0xA),
                  M2C_FIELD(temp_r5, u16 *, 0xC), M2C_FIELD(temp_r5, u16 *, 0xE));
    func_02014970((s16) M2C_FIELD(temp_r5, s32 *, 0x38), 0);
    func_02012ae0(arg0);
}
