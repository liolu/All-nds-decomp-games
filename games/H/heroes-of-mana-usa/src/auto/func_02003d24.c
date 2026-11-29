#include "m2c.h"

extern s32 sCaptureLock;

extern s32 sAlarmLock;

extern s32 data_020367bc;

M2C_UNK func_02010854(s32, M2C_UNK);

void func_02003d24(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02010854(arg0, 0);
    data_020367bc &= ~arg0;
}
