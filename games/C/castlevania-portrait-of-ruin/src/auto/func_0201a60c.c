/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02018b00();                         /* extern */
M2C_UNK func_0201b9c8();             /* extern */
s32 func_ov003_02292fa8();                          /* extern */
M2C_UNK func_ov003_02294300();                      /* extern */
extern M2C_UNK data_021349a0;

void func_0201a60c(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        var_r0                    = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(&data_021349a0, s8 *, 0x3C0) = 0;
    }
    if (func_02018b00(0xD) != 0) {
        func_ov003_02294300();
        if (func_ov003_02292fa8() > 0) {
            func_0201b9c8(arg0, 0x19);
            return;
        }
        func_0201b9c8(arg0, 0x18);
        return;
    }
    if (func_02018b00(0xE) != 0) {
        func_0201b9c8(arg0, 0x1A);
        return;
    }
    if (func_02018b00(0x15) != 0) {
        func_ov003_02294300();
        if (func_ov003_02292fa8() > 0) {
            func_0201b9c8(arg0, 0x1B);
            return;
        }
        func_0201b9c8(arg0, 0x18);
        return;
    }
    if (func_02018b00(0x16) != 0) {
        func_ov003_02294300();
        if (func_ov003_02292fa8() > 0) {
            func_0201b9c8(arg0, 0x1C);
            return;
        }
        func_0201b9c8(arg0, 0x18);
        return;
    }
    if (func_02018b00(0xA) == 0) {
        return;
    }
    func_0201b9c8(arg0, 0x11);
}
