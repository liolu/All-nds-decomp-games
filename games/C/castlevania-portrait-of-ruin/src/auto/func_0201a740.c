/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201b7ec();                 /* extern */
M2C_UNK func_0201b9c8();             /* extern */
void *func_ov003_02294300();                        /* extern */
extern void *data_020ca580;

void func_0201a740(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (M2C_FIELD(func_ov003_02294300(), s32 *, 0xEAC) & 0x200) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    if (M2C_FIELD(func_ov003_02294300(), s32 *, 0xEAC) & 0x100) {
        temp_r5                          = func_0201b7ec(arg0, 2);
        temp_r0                          = func_ov003_02294300();
        M2C_FIELD(temp_r0, s32 *, 0xEAC) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xEAC) & ~0x100);
        if (temp_r5 == 0) {
            func_0201b9c8(arg0, 0x11);
            return;
        }
        M2C_FIELD(data_020ca580, s32 *, 0x244B0) = 0xDA;
        M2C_FIELD(arg0, s32 *, 0x1AD4)           = (s32) M2C_FIELD(data_020ca580, s32 *, 0x244B0);
        M2C_FIELD(arg0, s32 *, 0x1AD0)           = 6;
        M2C_FIELD(arg0, s32 *, 4)                = 0x23;
        func_0201b9c8(arg0, 0x21);
        return;
    }
    func_0201b9c8(arg0, 0x11);
}
