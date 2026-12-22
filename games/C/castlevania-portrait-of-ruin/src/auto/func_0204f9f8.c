/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007764();            /* extern */
M2C_UNK func_02050644();                            /* extern */
M2C_UNK func_02050694();                            /* extern */
M2C_UNK func_02050784();   /* extern */
M2C_UNK func_020507c4();   /* extern */
M2C_UNK func_0205117c(); /* extern */
extern void *data_020ca580;

s32 func_0204f9f8(void *arg0, M2C_UNK arg1) {
    func_02007764(1, 0);
    func_0205117c(0x94, 0x48, 0x10, 0xC, 0x3000);
    func_02050694();
    func_02050784(-1, 0x14, 0x7C);
    func_020507c4(arg1, 0x14, 0x8C);
    func_02050644();
    M2C_FIELD(data_020ca580, s8 *, 0x1C)       = 0;
    M2C_FIELD(data_020ca580, s8 *, 0x1D)       = 0;
    M2C_FIELD(data_020ca580, u8 *, 0x1C1CF)    = (u8) (M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) | 2);
    M2C_FIELD(data_020ca580, s8 *, 0x1C1CD)    = 1;
    M2C_FIELD(data_020ca580, void **, 0x1C1A4) = arg0;
    M2C_FIELD(data_020ca580, s16 *, 0x1C1AC)   = 0;
    M2C_FIELD(data_020ca580, s8 *, 0x1C1B2)    = 0;
    M2C_FIELD(data_020ca580, s8 *, 0x1C1B5)    = 0;
    M2C_FIELD(data_020ca580, s8 *, 0x1C1B6)    = 0;
    M2C_FIELD(data_020ca580, s32 *, 0x1C1A8)   = 0;
    M2C_FIELD(data_020ca580, s8 *, 0x1C1B9)    = 0;
    M2C_FIELD(arg0, s8 *, 0xF)                 = 0;
    return 0x94;
}
