/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_0215578c(void);
void func_ov005_02155840(void);

extern M2C_UNK data_ov005_02158120;

void func_ov005_02155bb0(void) {
    if (M2C_FIELD(&data_ov005_02158120, s32 *, 0x18) != 0) {
        func_ov005_02155840();
        func_ov005_0215578c();
    }
    M2C_FIELD(&data_ov005_02158120, s32 *, 0x18) = 0;
}
