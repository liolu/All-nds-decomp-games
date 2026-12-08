/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_02155950(void);

extern M2C_UNK data_ov005_021581b0;

void func_ov005_02156234(void) {
    if (M2C_FIELD(&data_ov005_021581b0, s32 *, 0x0) == 0) {
        return;
    }
    func_ov005_02155950();
}
