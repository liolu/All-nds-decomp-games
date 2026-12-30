/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} Ent;

typedef struct {
    u32 b0 : 1;
    u32 p1 : 7;
    u32 b8 : 8;
    u32 id : 16;
} Slot;

typedef struct {
    Slot s[849];
    s32 v44;
    s32 v48;
    s32 v4c;
    u8 unk_50[0xc];
    s32 v5c;
    s32 v60;
} D1;

typedef struct {
    u8 pad[0x50];
    s16 sy;
} D2;

void Sally_DrawCellClipped(s32, s32, s32, s32);
void Sally_PushOamClipped(s32, s32, s32, s32, s32, s32, s32, s32);
s32 Sally_IsSkillRowMarked(s32);

extern D1 data_ov112_020ec9fc;
extern D2 data_ov112_020ed6fc;
extern Ent data_ov112_020ed614[3][6];
extern Ent data_ov112_020ed6a4[3][6];
static inline void GetPos(const Ent *oam, u32 *x, u32 *y) {
    *x = (oam->w0 & 0x01ff0000) >> 16;
    *y = oam->w0 & 0x000000ff;
}
static inline s32 GetEffect(const Ent *oam) {
    s32 effect;
    effect = oam->w0 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w0 & 0x30000000);
}
static inline s32 GetShape(const Ent *oam) {
    return oam->w0 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ent *oam) {
    return oam->h4 & 0x03ff;
}

void Sally_DrawSkillList(void) {
    s32 j;
    Slot *sl;
    s32 y;
    Ent *e;
    s32 c;
    u32 px;
    u32 py;
    s32 i;
    Ent *e2;
    s32 j2;

    for (i = 0, sl = data_ov112_020ec9fc.s; i < 9; sl++, i++) {
        if (sl->id == 0) {
            continue;
        }
        if (data_ov112_020ec9fc.v4c == sl->id) {
            c = 2;
        } else {
            c = 0xf;
        }
        if (sl->id == 0xffff) {
            y = data_ov112_020ed6fc.sy + 0x28;
            y += i * 0x18;
            Sally_DrawCellClipped(0x80, y + 8, (data_ov112_020ec9fc.v48 == sl->id) + 0x7f, 1);
            continue;
        }
        y = data_ov112_020ed6fc.sy + 0xb + i * 0x38;
        if (sl->b0 != 0) {
            Sally_DrawCellClipped(0x28, y + 0xe, 0x61, 1);
        }
        for (j = 0, e = data_ov112_020ed614[i % 3]; j < 6; e++, j++) {
            GetPos(e, &px, &py);
            Sally_PushOamClipped(px + 0x34, py + y - 1, c, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        }
        if (data_ov112_020ec9fc.v44 == sl->b8) {
            c = 2;
        } else {
            c = 0xf;
        }
        for (j2 = 0, e2 = data_ov112_020ed6a4[i % 3]; j2 < 6; j2++, e2++) {
            GetPos(e2, &px, &py);
            Sally_PushOamClipped(px + 0x4b, py + y + 0x17, c, GetCharName(e2), GetEffect(e2), GetShape(e2), 1, 0);
        }
        if (data_ov112_020ec9fc.v60 == i) {
            Sally_DrawCellClipped(0x28, y + 5, sl->id + 0x82, 1);
            Sally_DrawCellClipped(0x28, y + 5, 0x9e, 1);
        } else {
            Sally_DrawCellClipped(0x28, y + 5, sl->id + 0x42, 1);
            Sally_DrawCellClipped(0x28, y + 5, 0x9d, 1);
        }
        if (data_ov112_020ec9fc.v5c == i) {
            Sally_DrawCellClipped(0x40, y + 0x1d, sl->id + 0x8a, 1);
            Sally_DrawCellClipped(0x40, y + 0x1d, 0x9e, 1);
        } else {
            Sally_DrawCellClipped(0x40, y + 0x1d, sl->id + 0x55, 1);
            Sally_DrawCellClipped(0x40, y + 0x1d, 0x9d, 1);
        }
        Sally_DrawCellClipped(0xcc, y + 5, Sally_IsSkillRowMarked(i) + 0x37, 1);
        Sally_DrawCellClipped(0x68, y + 5, (data_ov112_020ec9fc.v4c == sl->id) + 0x35, 1);
        Sally_DrawCellClipped(0x78, y + 0x1d, (data_ov112_020ec9fc.v44 == sl->b8) + 0x7d, 1);
        Sally_DrawCellClipped(0x80, y + 0x20, 0x9b, 1);
        Sally_DrawCellClipped(0x80, y + 0x20, 0x9c, 1);
    }
}
