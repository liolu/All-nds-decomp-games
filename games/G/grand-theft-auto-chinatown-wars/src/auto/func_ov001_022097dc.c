/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fb4();
void func_ov001_02216540();
void func_ov001_02204018();
void func_ov001_02206ee4();
extern M2C_UNK data_ov001_0221d8ac;
extern M2C_UNK func_ov001_02209998;

void func_ov001_022097dc(void) {
    if ((func_ov001_02203fb4() == 0) && (M2C_FIELD(&data_ov001_0221d8ac, s32 *, 4) != 0)) {
        func_ov001_02216540(1, M2C_FIELD(&data_ov001_0221d8ac, s32 *, 4));
        M2C_FIELD(&data_ov001_0221d8ac, s32 *, 4) = 0;
        func_ov001_02204018();
        func_ov001_02206ee4((s32) &func_ov001_02209998);
    }
}
