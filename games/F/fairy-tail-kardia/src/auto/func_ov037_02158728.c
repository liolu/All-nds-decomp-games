/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov037_0215b9a0;

void func_ov037_02158728(void) {
    if (M2C_FIELD(&data_ov037_0215b9a0, s32 *, 20) != 0) {
        *M2C_FIELD(&data_ov037_0215b9a0, s32 **, 0) = 1;
    }
}
