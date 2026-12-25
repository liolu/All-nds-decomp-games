/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 p : 1;
    u8 f : 1;
} Bitsu8_1_1;
typedef struct {
    u8 f : 1;
} Bitsu8_0_1;

s32 func_0204e330();
s32 func_02007234();
void func_02004660();
s32 func_020047a4();
extern s32 data_020b8b98;
extern M2C_UNK func_020524e4;
extern M2C_UNK func_02052564;

s32 func_020521c8(void) {
    s32 temp_r0;

    if (data_020b8b98 == 0) {
        temp_r0 = func_0204e330(0x70);
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r0, M2C_UNK **, 0x4C)                = NULL;
            M2C_FIELD(temp_r0, s32 *, 0x58)                     = 0;
            M2C_FIELD(temp_r0, s32 *, 0x5C)                     = 0x3C;
            M2C_FIELD(temp_r0, s32 *, 0x60)                     = 0xF;
            ((Bitsu8_0_1 *) &M2C_FIELD(temp_r0, u8 *, 0x6E))->f = 1;
            ((Bitsu8_1_1 *) &M2C_FIELD(temp_r0, u8 *, 0x6E))->f = 0;
            func_02007234(temp_r0, 0, 0x14);
            func_02007234(temp_r0 + 0x14, 0, 0x38);
        }
        data_020b8b98 = temp_r0;
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
            M2C_FIELD(temp_r0, s16 *, 0x6C) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x64) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x68) = 0;
            func_02004660(1, &func_020524e4);
            func_020047a4(1);
            M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_02052564;
            return 1;
        }
    }
    return 0;
}
