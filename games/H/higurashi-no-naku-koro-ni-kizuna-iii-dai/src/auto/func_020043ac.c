#include "m2c.h"

M2C_UNK _Z26InitializeContextRegistersP16ProcessorContextjj(void *, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_02004408(s32);                         /* extern */
M2C_UNK func_020048bc(void *);                      /* extern */
extern M2C_UNK data_020fc100;

void func_020043ac(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_020fc100, s32 *, 0x1C) != 0) {
        _Z26InitializeContextRegistersP16ProcessorContextjj(arg0, func_02004408);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_020048bc(arg0);
        return;
    }
    func_02004408(arg1);
}
