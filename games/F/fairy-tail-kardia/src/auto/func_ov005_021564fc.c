/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_02155b94(void);
void func_ov005_02155f70(void);

extern M2C_UNK data_ov005_021581b0;

void func_ov005_021564fc(void) {
    M2C_FIELD(&data_ov005_021581b0, s32 *, 0x0) = 0;
    func_ov005_02155b94();
    func_ov005_02155f70();
}
