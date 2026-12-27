#include "engine.h"
#include "m2c.h"

M2C_UNK func_0214cf60(void);
void func_0214cf74(M2C_UNK);

extern s32 data_022ef238;

s32 func_02151e04(void) {
    s32 temp_r0;

    temp_r0 = func_0214cf60();
    if (data_022ef238 != 0) {
        func_0214cf74(temp_r0);
        return 0;
    }
    data_022ef238 = 1;
    func_0214cf74(temp_r0);
    return 1;
}
