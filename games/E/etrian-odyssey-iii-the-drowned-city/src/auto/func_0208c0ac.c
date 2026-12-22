/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
void *func_0202b664();                           /* extern */
M2C_UNK func_0208c19c();             /* extern */
M2C_UNK func_02090914();                  /* extern */
M2C_UNK func_020c62e0();            /* extern */

void *func_0208c0ac(s32 arg0, s8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r0;

    temp_r0 = func_0202b664(0x68);
    if (temp_r0 == NULL) {
        return NULL;
    }
    func_020060d8(temp_r0, 0, 0x68);
    func_0208c19c(temp_r0, 1);
    M2C_FIELD(temp_r0, s8 *, 0x5C)    = arg1;
    M2C_FIELD(temp_r0, s32 *, 0)      = arg0;
    M2C_FIELD(temp_r0, s32 *, 4)      = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)      = arg3;
    M2C_FIELD(temp_r0, s32 *, 0xC)    = arg4;
    M2C_FIELD(temp_r0, void **, 0x50) = func_0202b664(arg2 * 0x3C);
    M2C_FIELD(temp_r0, void **, 0x2C) = func_0202b664(arg4 * (arg3 * 0x10));
    func_02090914(temp_r0, arg1);
    if (arg0 == 1) {
        func_020c62e0(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x1C), M2C_FIELD(temp_r0, s32 *, 0x18));
    }
    return temp_r0;
}
