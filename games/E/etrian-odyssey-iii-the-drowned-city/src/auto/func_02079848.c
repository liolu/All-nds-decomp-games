/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
s32 func_0201b55c();                                /* extern */
void *func_0202b664();                       /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
extern M2C_UNK func_020798d4;
extern M2C_UNK func_0207994c;

void func_02079848(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                        = func_0202b664(0xC);
    M2C_FIELD(arg0, void **, 0xAC) = temp_r0;
    func_020060d8(temp_r0, 0, 0xC);
    temp_r0_2                              = func_02035bb0(0x300A, 0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_0207994c;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x78) = &func_020798d4;
    func_02036278(func_0201b55c(), temp_r0_2, 1, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), void **, 0) = temp_r0_2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), s32 *, 4)   = 0;
}
