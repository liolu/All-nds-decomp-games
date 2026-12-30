#include "engine.h"
#include "m2c.h"

void func_020c31b4(void);
void func_020cbedc(void);

extern M2C_UNK data_021fca60;

void func_020cbe70(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (M2C_FIELD(&data_021fca60, s32 *, 0xC) != 0) {
            return;
        }
        var_r0 = 0;
        if (M2C_FIELD(&data_021fca60, s32(**)(), 0x18) != NULL) {
            var_r0 = M2C_FIELD(&data_021fca60, s32(**)(), 0x18)();
        }
        if (var_r0 != 0) {
            func_020cbedc();
        }
        M2C_FIELD(&data_021fca60, s32 *, 0xC) = 1;
        return;
    }
    func_020c31b4();
}
