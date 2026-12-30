/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 unk_0_0 : 14;
    u32 attackerNo : 6;
    u32 targetNo : 6;
    u32 unk_0_26 : 6;
    u32 attackId : 9;
    u32 unk_4_9 : 23;
} TrsFlyArm;

void SetFlyArmAOM(void *aom, TrsFlyArm *trs, s32 attackNo) {
    s32 offset;
    u32 word2;
    s32 word2b;

    M2C_FIELD(aom, u32 *, 0) = trs->attackerNo;
    offset                   = attackNo * 0x14;
    M2C_FIELD(aom, u16 *, 4) = trs->targetNo;
    M2C_FIELD(aom, u16 *, 6) = trs->attackId;
    word2                    = (M2C_FIELD(aom, u32 *, 8) & ~0xFF) |
            (u8) (GET_BITS(M2C_FIELD(((s32) gGameData->attackParams) + offset, u32 *, 0xC), 15, 8));
    M2C_FIELD(aom, u32 *, 8) = word2;
    word2b                   = (word2 & ~0x1F00) |
             ((u32) (GET_BITS(M2C_FIELD(((s32) gGameData->attackParams) + offset, s32 *, 0x14), 0, 8) << 0x1B) >> 0x13);
    M2C_FIELD(aom, u32 *, 8) = word2b;
    M2C_FIELD(aom, u32 *, 8) =
        (word2b & ~0x3E000) |
        ((u32) (GET_BITS(M2C_FIELD(((s32) gGameData->attackParams) + offset, u32 *, 0x14), 8, 8) << 0x1B) >> 0xE);
}
