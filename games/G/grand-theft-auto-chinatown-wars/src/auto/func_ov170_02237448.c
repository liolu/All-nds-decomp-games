/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02056074();
extern M2C_UNK data_021e1a3c;

void func_ov170_02237448(void *arg0) {
    void *temp_r6;
    s32 temp_r4;

    temp_r6 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (M2C_FIELD(temp_r6, u8 *, 0xDD) == 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 4);
        if ((M2C_FIELD((void *) func_02056074(temp_r4), u8 *, 0xC) != 0) && (M2C_FIELD(temp_r4, s32 *, 0xBC) != 2)) {
            M2C_FIELD(temp_r6, s8 *, 0xDE)  = 1;
            M2C_FIELD(temp_r6, s32 *, 0xE0) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(temp_r4, s32 *, 0x74));
            M2C_FIELD(temp_r6, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(temp_r4, s32 *, 0x78));
        }
    }
}
