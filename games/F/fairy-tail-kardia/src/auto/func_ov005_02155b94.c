/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_02155744(void);

extern M2C_UNK data_ov005_02158120;

void func_ov005_02155b94(void) {
    M2C_FIELD(&data_ov005_02158120, s32 *, 0x18) = 0;
    func_ov005_02155744();
}
