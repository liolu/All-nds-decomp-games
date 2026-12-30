#include "m2c.h"
typedef struct {
    u8 p0[0xC];
    u8 *pc;
    u8 pad[0xA00];
    u32 a10;
} G;
extern s16 data_ov120_020f42b4;
extern G data_ov120_020f46bc;
extern u8 data_ov120_020f4ecc;
extern u8 data_ov120_020f4dcc;
u8 *FreeBattle_GetRecord(s32);
void FreeBattle_DrawSpriteMessage(s32, s32, s32, s32, s32, void *);
void FreeBattle_DrawSpriteTextGroup8(s32, s32, s32, s32, s32, void *);
void FreeBattle_DrawRecordNames(u8 *o) {
    s32 i;
    u8 *t;
    t                      = FreeBattle_GetRecord(data_ov120_020f42b4);
    data_ov120_020f46bc.pc = o + 0x5C8;
    if ((u16) data_ov120_020f46bc.a10 == 2) {
        FreeBattle_DrawSpriteMessage(0x10, 0x10, 0x10, 0, 1, &data_ov120_020f4ecc);
    } else {
        FreeBattle_DrawSpriteMessage(8, 0x10, 0x10, 0, 1, &data_ov120_020f4ecc);
    }
    data_ov120_020f46bc.pc = o + 0x5E8;
    FreeBattle_DrawSpriteTextGroup8(0x8D, 0x4A, t[8], 0, 1, &data_ov120_020f4dcc);
    for (i = 0; i < 3; i++) {
        data_ov120_020f46bc.pc = o + ((i + 2) * 32 + 0x5C8);
        FreeBattle_DrawSpriteTextGroup8(0x8D, 0x7A + i * 0x18, t[9 + i], 0, 1, &data_ov120_020f4dcc + ((i + 1) << 6));
    }
}
