#include "m2c.h"

s32 func_02026040();                       /* extern */
M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
extern M2C_UNK func_ov005_02174668;

void func_ov005_021746cc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov005_02173620();
        func_ov005_02173610(0xA);
        return;
    }
    if (func_02026040(&func_ov005_02174668) != 0) {
        func_ov005_02173620();
        func_ov005_02173610(0xA);
        return;
    }
    func_ov005_02173610(1);
}
