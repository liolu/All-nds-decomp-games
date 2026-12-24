#include "m2c.h"

s32 func_0204bf08(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_02066434();                                /* extern */
s32 func_0206b35c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02080844();                            /* extern */
M2C_UNK func_02095b3c(void *);                      /* extern */
M2C_UNK func_020960d4(void *);                      /* extern */
M2C_UNK func_0209b690(void *, void *);              /* extern */

void func_02096228(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s16 *, 4)    = -0x81;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 0;
    func_02080844();
    M2C_FIELD(arg0, s32 *, 0xF0) = func_0206b35c(func_02066434(), 1);
    M2C_FIELD(arg0, s32 *, 0x10) = func_0204bf08(4, 3, 1);
    func_02095b3c(arg0);
    func_0209b690(arg0 + 0x14, arg0 + 0x5C);
    func_020960d4(arg0);
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
}
