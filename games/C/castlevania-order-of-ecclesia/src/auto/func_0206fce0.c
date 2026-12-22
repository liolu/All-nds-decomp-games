#include "m2c.h"

void *func_0206a748();                        /* extern */
M2C_UNK func_0206c050();                      /* extern */

void func_0206fce0(void *arg0) {
    void *temp_r0;
    void *temp_r4;

    temp_r4                         = M2C_FIELD(arg0, void **, 0x124);
    temp_r0                         = func_0206a748(M2C_FIELD(arg0, u8 *, 0x12C), M2C_FIELD(arg0, u8 *, 0x12D));
    M2C_FIELD(temp_r4, s32 *, 0xD0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xD0) | 0x8000);
    if (M2C_FIELD(temp_r0, s16 *, 0x16) & 4) {
        return;
    }
    func_0206c050(arg0);
}
