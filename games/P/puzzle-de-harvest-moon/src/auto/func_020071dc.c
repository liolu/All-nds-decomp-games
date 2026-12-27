#include "m2c.h"

M2C_UNK func_0200714c(); /* extern */
M2C_UNK func_02041068();                            /* extern */
M2C_UNK func_02041178();                            /* extern */
extern M2C_UNK func_02041108;

void func_020071dc(void *arg0) {
    s32 temp_r0;

    func_02041068();
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_0200714c(arg0, 0x4000, 0, M2C_FIELD(arg0, s32 *, 0x18), &func_02041108);
            break;
        case 3:
            func_0200714c(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0x18), &func_02041108);
            func_0200714c(arg0, 0x4000, 0x4000, M2C_FIELD(arg0, s32 *, 0x1C), &func_02041108);
            break;
    }
    func_02041178();
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
}
