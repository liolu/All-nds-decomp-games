/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_021623e8(void);

extern M2C_UNK data_ov005_021deb5c;

void func_ov005_02166094(void) {
    if (M2C_FIELD(&data_ov005_021deb5c, s32 *, 0) == 0) {
        return;
    }
    func_ov005_021623e8();
}
