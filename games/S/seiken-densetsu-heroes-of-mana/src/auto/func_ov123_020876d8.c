#include "m2c.h"

void func_ov123_02076dc0(s32);                      /* extern */
void *func_ov123_02087ef8();                        /* extern */

void func_ov123_020876d8(void) {
    void *p;

    p = func_ov123_02087ef8();
    if (p == NULL) {
        return;
    }
    if (M2C_FIELD(p, s32 *, 0) != -1) {
        func_ov123_02076dc0(M2C_FIELD(p, s32 *, 0));
    }
    M2C_FIELD(p, s32 *, 0)    = -1;
    M2C_FIELD(p, s32 *, 0x10) = 4;
}
