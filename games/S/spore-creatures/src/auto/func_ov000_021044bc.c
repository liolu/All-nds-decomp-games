/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov000_021044e8(M2C_UNK);
void func_ov000_02104654(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_ov000_021044bc(s32 arg0) {
    u16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u16 *, 0xC);
    if (temp_r3 != 0) {
        func_ov000_02104654(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (s32) temp_r3);
    }
    func_ov000_021044e8(arg0);
}
