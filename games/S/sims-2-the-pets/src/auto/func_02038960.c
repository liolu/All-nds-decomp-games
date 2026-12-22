/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02000f50();                     /* extern */
s32 func_02027540();                        /* extern */
M2C_UNK func_02031b1c();             /* extern */
s32 func_0203d064();                /* extern */
s32 func_02043f0c();                         /* extern */
extern M2C_UNK data_02116cb4;

void func_02038960(void *arg0) {
    s32 var_r0;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r3, s32 *, 0x3C) & 4) {
        if (func_0203d064(temp_r3 + 0x24, M2C_FIELD(temp_r3, s32 *, 0x40), M2C_FIELD(temp_r3, s32 *, 0x44)) == 0) {
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 8) == 0) {
            func_02031b1c(M2C_FIELD(arg0, void **, 4), 3);
            return;
        }
        var_r0 = func_02043f0c(0xD4);
        if (var_r0 != 0) {
            var_r0 = func_02027540(var_r0, M2C_FIELD(arg0, s32 *, 8));
        }
        if (var_r0 != 0) {
            return;
        }
        func_02031b1c(M2C_FIELD(arg0, void **, 4), 3);
        return;
    }
    if (M2C_FIELD(func_02000f50(&data_02116cb4), s32 *, 0xF8) != 0) {
        return;
    }
    func_02031b1c(M2C_FIELD(arg0, void **, 4), 3);
}
