/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200616c();        /* extern */
s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
void *func_02036060();                        /* extern */
M2C_UNK func_02036278(); /* extern */
M2C_UNK func_02039330();                      /* extern */
s32 func_02039ef0();                         /* extern */
extern M2C_UNK func_02039260;
extern M2C_UNK func_02039298;

void *func_020391a4(s32 arg0, M2C_UNK arg1, s32 *arg2, s32 arg3, s32 arg4) {
    void *temp_r0;
    void *temp_r8;

    temp_r0                              = func_02035bb0(0x5002, 0x138);
    M2C_FIELD(temp_r0, s32 *, 0x70)      = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_02039298;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_02039260;
    M2C_FIELD(temp_r0, s32 *, 0x30)      = 0x5002;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = arg3;
    func_02036278(func_0201b55c(), temp_r0, 1, 0);
    temp_r8 = func_02036060(temp_r0);
    func_0200616c(arg1, temp_r8, func_02039ef0(0));
    M2C_FIELD(temp_r8, void **, 0x128) = temp_r0;
    M2C_FIELD(temp_r8, s32 *, 0x11C)   = arg0;
    M2C_FIELD(temp_r8, s32 **, 0x120)  = arg2;
    if (arg2 != NULL) {
        *arg2 = 1;
    }
    M2C_FIELD(temp_r8, s32 *, 0x134) = arg4;
    func_02039330(temp_r8);
    return temp_r0;
}
