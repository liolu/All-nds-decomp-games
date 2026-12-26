#include "m2c.h"

s32 func_02010560();

M2C_UNK func_02010574(s32);

M2C_UNK SNDi_CallAlarmHandler(M2C_UNK);

void PxiFifoCallback(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02010560();
    SNDi_CallAlarmHandler(arg1);
    func_02010574(temp_r4);
}
