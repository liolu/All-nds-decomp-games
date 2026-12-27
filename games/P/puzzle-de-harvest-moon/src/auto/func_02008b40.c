#include "m2c.h"

void *func_02008d68();                           /* extern */

void func_02008b40(void *arg0, u16 *arg1) {
    void *temp_r1;

    if (M2C_FIELD(arg0, void **, 0x18) == NULL) {
        M2C_FIELD(arg0, void **, 0x18) = func_02008d68(M2C_FIELD(arg0, s32 *, 0x2C));
    }
    temp_r1                      = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(temp_r1, u16 *, 4) = (u16) *arg1;
    M2C_FIELD(temp_r1, u8 *, 0)  = (u8) (M2C_FIELD(temp_r1, u8 *, 0) | 1);
}
