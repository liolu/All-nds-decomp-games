/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 type : 5;
    u32 unk_0_5 : 10;
    u32 unk_0_15 : 8;
    u32 unk_0_23 : 8;
    u32 unk_0_31 : 1;
    u32 dataSize : 8;
    u32 unk_4_8 : 24;
} AikyoEffectPacket;

void TrsAikyoEffectToChild(u32 p1, u32 p2, u32 p3, s32 size, u8 *data) {
    s32 i                     = 0;
    u8 *buffer                = gBattle->trsData;
    s32 offset                = gBattle->trsOffset;
    AikyoEffectPacket *packet = (AikyoEffectPacket *) (buffer + offset);
    s32 aligned               = 0;
    if (size != 0) {
        u8 *dst;
        aligned = (size + 3) & ~3;
        if (size > 0) {
            dst = (u8 *) packet + 8;
            do {
                *dst++ = data[i];
                i++;
            } while (i < size);
        }
    }
    packet->type     = 10;
    packet->unk_0_5  = p1;
    packet->unk_0_15 = p2;
    packet->unk_0_23 = p3;
    packet->dataSize = size;
    gBattle->trsOffset += aligned + 8;
}
