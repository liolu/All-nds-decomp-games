/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_021349a0;
extern M2C_UNK data_021349c4;
extern M2C_UNK data_02134ba0;

M2C_UNK *func_020187cc(void) {
    u16 temp_lr;

    temp_lr                                 = M2C_FIELD(&data_02134ba0, u16 *, 0x28);
    M2C_FIELD(&data_02134ba0, u16 *, 0x28)  = (u16) (temp_lr + 1);
    M2C_FIELD(&data_021349a0, s32 *, 0x20)  = (s32) temp_lr;
    M2C_FIELD(&data_021349a0, s32 *, 0x214) = 1;
    return &data_021349c4;
}
