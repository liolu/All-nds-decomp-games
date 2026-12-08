/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov017_0215aa80;

void func_ov017_021587ec(void) {
    if (M2C_FIELD(&data_ov017_0215aa80, s32 *, 4) != 0) {
        *M2C_FIELD(&data_ov017_0215aa80, s32 **, 0) = 1;
    }
}
