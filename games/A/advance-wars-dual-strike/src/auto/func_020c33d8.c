/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;
extern M2C_UNK data_ov005_02377230;

s32 func_020c33d8(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_ip;
    void *temp_r3;

    temp_ip = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    temp_r3 = M2C_FIELD(temp_ip, void **, 0x1C4);
    if (((M2C_FIELD(temp_r3, u8 *, 0x38) != 0) || (M2C_FIELD(temp_r3, u8 *, 0x3A) == 2)) &&
        !(M2C_FIELD(((arg2 * 0x98) + M2C_FIELD(temp_ip, s32 *, 0x5A58)), u8 *, 0x1B) & 2) &&
        (*((M2C_UNK *) ((s8 *) &data_ov005_02377230 + (arg0 * 0x6C))) != 0)) {
        return 1;
    }
    return 0;
}
