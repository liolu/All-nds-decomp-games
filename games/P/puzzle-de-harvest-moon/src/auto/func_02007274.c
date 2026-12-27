#include "m2c.h"

M2C_UNK func_0200714c(); /* extern */
M2C_UNK func_020412b8();                            /* extern */
M2C_UNK func_02041334();                            /* extern */
M2C_UNK func_02042c50();                    /* extern */
extern M2C_UNK func_020412d0;

void func_02007274(void *arg0) {
    s32 temp_r0;

    func_02042c50(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x10));
    func_020412b8();
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_0200714c(arg0, 0x4000, 0, M2C_FIELD(arg0, s32 *, 0x18), &func_020412d0);
            break;
        case 3:
            func_0200714c(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0x18), &func_020412d0);
            func_0200714c(arg0, 0x4000, 0x4000, M2C_FIELD(arg0, s32 *, 0x1C), &func_020412d0);
            break;
    }
    func_02041334();
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
}
