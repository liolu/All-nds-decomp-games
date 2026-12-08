/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_0217ebcc(void);

extern M2C_UNK data_ov005_021defe4;

void func_ov005_0217ec74(void) {
    M2C_FIELD(&data_ov005_021defe4, s32 *, 0x8) = 0;
    func_ov005_0217ebcc();
}
