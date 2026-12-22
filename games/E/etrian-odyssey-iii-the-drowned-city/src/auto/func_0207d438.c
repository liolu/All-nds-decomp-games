/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
void *func_0207d4cc();                              /* extern */
extern M2C_UNK func_0207d4d4;

void func_0207d438(s32 *arg0) {
    void *temp_r0;
    void *temp_r4;

    temp_r4                              = func_0207d4cc();
    temp_r0                              = func_02035bb0(0xA001, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_0207d4d4;
    M2C_FIELD(temp_r0, s32 *, 0x30)      = 0xA001;
    func_02036278(func_0201b55c(), temp_r0, 2, *arg0);
    M2C_FIELD(temp_r4, s8 *, 0x19)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0)    = 0;
    M2C_FIELD(temp_r4, s8 *, 0x18)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0x10) = -1;
    M2C_FIELD(temp_r4, s8 *, 0x1C)  = 0x1F;
    M2C_FIELD(temp_r4, s8 *, 0x1B)  = 0x1F;
    M2C_FIELD(temp_r4, s8 *, 0x1A)  = 0x1F;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r4, s32 *, 4)    = 0;
    M2C_FIELD(temp_r4, s32 *, 8)    = 0;
    M2C_FIELD(temp_r4, s8 *, 0x1D)  = 0x1F;
    M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
}
