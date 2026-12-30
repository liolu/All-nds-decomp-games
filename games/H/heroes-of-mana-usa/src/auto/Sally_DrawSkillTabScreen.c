#include "m2c.h"

typedef struct {
    u32 w0;
    u8 pad[0x484];
    struct {
        u32 a : 1;
        u32 b : 1;
        u32 p : 17;
        u32 f19 : 4;
        u32 f23 : 3;
        u32 f26 : 2;
        u32 f28 : 1;
        u32 rest : 3;
    } w;
} G;
typedef struct {
    u8 pad[0xd44];
    s32 d44;
    s32 d48;
    s32 d4c;
} H;

extern G data_ov112_020ec568;
extern u8 data_ov112_020ec564[];
extern u8 data_ov112_020ec9fc[];

void Sally_ResetOamBuffer(void);
void Sally_DrawLinkLevelIcon(s32);
void Sally_DrawAnimCell(s32, s32, s32, s32);
s32 Sally_IsButtonHighlighted(s32, s32);
s32 Sally_IsScrollArrowPressed(s32, s32);
void Sally_DrawListEdgeStrip(s32, s32, s32);
void Sally_DrawSkillList(void);
void Sally_DrawListScrollbar(void);
void Sally_TransferMainOam(s32, s32);
void Sally_DrawUiMessage(s32, s32, s32, s32, s32, s32);
void Sally_DrawSkillTypeTextGroup8(s32, s32, s32, s32, s32);
void Sally_DrawSkillDescription(s32, s32, s32, s32, s32);
void Sally_ClearTextTilemapRect(s32, s32, s32, s32, s32, s32);
void Sally_CaptureScreenToObjVram(s32);

void Sally_DrawSkillTabScreen(void) {
    data_ov112_020ec568.w0 = 0x200;
    *(u16 *) 0x4000048     = (*(u16 *) 0x4000048 & ~0x3f) | 0x2f;
    *(u16 *) 0x400004a     = (*(u16 *) 0x400004a & ~0x3f) | 0x3f;
    *(u16 *) 0x4000040     = 0x18e8;
    *(u16 *) 0x4000044     = 0x96c0;
    *(u32 *) 0x4000000     = (*(u32 *) 0x4000000 & ~0xe000) | 0x2000;
    Sally_ResetOamBuffer();
    Sally_DrawLinkLevelIcon(0);
    Sally_DrawAnimCell(0x50, 0x10, 0x7c, 1);
    if (data_ov112_020ec568.w.a == 0) {
        Sally_DrawAnimCell(0xf0, 0x10, 0xb, 1);
    }
    Sally_DrawAnimCell(0x6c, 0x14, Sally_IsButtonHighlighted(data_ov112_020ec568.w.f23, 0) + 0x27, 1);
    Sally_DrawAnimCell(0x84, 0x14, Sally_IsButtonHighlighted(data_ov112_020ec568.w.f23, 1) + 0x29, 1);
    Sally_DrawAnimCell(0x9c, 0x14, Sally_IsButtonHighlighted(data_ov112_020ec568.w.f23, 2) + 0x2b, 1);
    if (data_ov112_020ec564[3] != 0) {
        Sally_DrawAnimCell(0xb4, 0x14, Sally_IsButtonHighlighted(data_ov112_020ec568.w.f23, 3) + 0x2d, 1);
    }
    Sally_DrawAnimCell(0xd4, 0x14, data_ov112_020ec568.w.f28 + 0x2f, 1);
    Sally_DrawAnimCell(0xc, 0x2c, Sally_IsButtonHighlighted(data_ov112_020ec568.w.f19, 6) + 0x19, 1);
    Sally_DrawAnimCell(0xc, 0x44, Sally_IsButtonHighlighted(data_ov112_020ec568.w.f19, 7) + 0x1b, 1);
    Sally_DrawAnimCell(0xc, 0x5c, Sally_IsButtonHighlighted(data_ov112_020ec568.w.f19, 8) + 0x25, 1);
    Sally_DrawAnimCell(0xf4, 0x2c, Sally_IsScrollArrowPressed(data_ov112_020ec568.w.f26, 1) + 0x39, 1);
    Sally_DrawAnimCell(0xf4, 0x94, Sally_IsScrollArrowPressed(data_ov112_020ec568.w.f26, 2) + 0x3b, 1);
    if (data_ov112_020ec9fc[0xd55] != 0) {
        Sally_DrawListEdgeStrip(0, 0, 0x40);
        Sally_DrawListEdgeStrip(0, 0x20, 0xc0);
    }
    Sally_DrawSkillList();
    Sally_DrawListScrollbar();
    Sally_TransferMainOam(0, 0x400);
    if (data_ov112_020ec568.w.b == 0) {
        return;
    }
    data_ov112_020ec568.w.b = 0;
    Sally_DrawUiMessage(3, 2, data_ov112_020ec568.w.f23 + 2, 0, 0, 0xa);
    *(u32 *) 0x4000010 = 6;
    if (((H *) data_ov112_020ec9fc)->d4c != 0) {
        Sally_DrawSkillTypeTextGroup8(5, 0x15, ((H *) data_ov112_020ec9fc)->d4c, 0, 0);
    } else if (((H *) data_ov112_020ec9fc)->d44 != 0) {
        Sally_DrawSkillDescription(5, 0x15, ((H *) data_ov112_020ec9fc)->d44, 0, 0);
    } else {
        Sally_ClearTextTilemapRect(4, 0x15, 0x1c, 2, 0, 0);
    }
    Sally_CaptureScreenToObjVram(1);
}
