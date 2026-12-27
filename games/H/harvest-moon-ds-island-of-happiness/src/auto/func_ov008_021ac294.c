#include "m2c.h"

void *func_ov008_021ac26c();                      /* extern */

void func_ov008_021ac294(s32 arg0, void *arg1, s8 arg2) {
    void *temp_r0;

    temp_r0 = func_ov008_021ac26c(arg2);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0)   = arg0;
    M2C_FIELD(temp_r0, void **, 4) = arg1;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    M2C_FIELD(temp_r0, s8 *, 0xC)  = (s8) M2C_FIELD(arg1, s8 *, 0x73);
    M2C_FIELD(temp_r0, s8 *, 0xD)  = arg2;
}
