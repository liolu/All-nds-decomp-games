#include "m2c.h"

typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 pad : 17;
    u32 c : 4;
    u32 d : 3;
    u32 e : 2;
    u32 f : 1;
    u32 rest : 3;
} Flags;

typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
    u8 pad[0x488 - 0xC];
    Flags fl;
} Gm;

void Sally_ResetOamBuffer(void);
void Sally_DrawLinkLevelIcon(s32);
void Sally_DrawAnimCell(s32, s32, s32, s32);
s32 Sally_IsButtonHighlighted(s32, s32);
s32 Sally_IsScrollArrowPressed(s32, s32);
void Sally_DrawListEdgeStrip(s32, s32, s32);
void Sally_DrawItemList(void);
void Sally_DrawListScrollbar(void);
void Sally_TransferMainOam(s32, s32);
void Sally_DrawUiMessage(s32, s32, s32, s32, s32, s32);
void Sally_DrawItemTextGroup5(s32, s32, s32, s32, s32);
void Sally_ClearTextTilemapRect(s32, s32, s32, s32, s32, s32);
void Sally_CaptureScreenToObjVram(s32);

extern u8 data_ov112_020e7664[];
extern Gm data_ov112_020e7668;
extern u8 data_ov112_020e7afc[];

void Sally_DrawItemTabScreen(void) {
    s32 v;

    data_ov112_020e7668.w0 = 0x200;
    data_ov112_020e7668.w8 = 0x320;
    Sally_ResetOamBuffer();
    Sally_DrawLinkLevelIcon(0);
    Sally_DrawAnimCell(0x50, 0x10, 0x7C, 1);
    if (data_ov112_020e7668.fl.a == 0) {
        Sally_DrawAnimCell(0xF0, 0x10, 0xB, 1);
    }
    Sally_DrawAnimCell(0x6C, 0x14, Sally_IsButtonHighlighted(data_ov112_020e7668.fl.d, 0) + 0x27, 1);
    Sally_DrawAnimCell(0x84, 0x14, Sally_IsButtonHighlighted(data_ov112_020e7668.fl.d, 1) + 0x29, 1);
    Sally_DrawAnimCell(0x9C, 0x14, Sally_IsButtonHighlighted(data_ov112_020e7668.fl.d, 2) + 0x2B, 1);
    if (data_ov112_020e7664[3] != 0) {
        Sally_DrawAnimCell(0xB4, 0x14, Sally_IsButtonHighlighted(data_ov112_020e7668.fl.d, 3) + 0x2D, 1);
    }
    Sally_DrawAnimCell(0xD4, 0x14, data_ov112_020e7668.fl.f + 0x2F, 1);
    Sally_DrawAnimCell(0xC, 0x2C, Sally_IsButtonHighlighted(data_ov112_020e7668.fl.c, 0) + 0x19, 1);
    Sally_DrawAnimCell(0xC, 0x44, Sally_IsButtonHighlighted(data_ov112_020e7668.fl.c, 1) + 0x1B, 1);
    Sally_DrawAnimCell(0xC, 0x5C, Sally_IsButtonHighlighted(data_ov112_020e7668.fl.c, 2) + 0x1D, 1);
    Sally_DrawAnimCell(0xC, 0x74, Sally_IsButtonHighlighted(data_ov112_020e7668.fl.c, 3) + 0x1F, 1);
    Sally_DrawAnimCell(0xC, 0x8C, Sally_IsButtonHighlighted(data_ov112_020e7668.fl.c, 4) + 0x21, 1);
    Sally_DrawAnimCell(0xC, 0xA4, Sally_IsButtonHighlighted(data_ov112_020e7668.fl.c, 5) + 0x23, 1);
    Sally_DrawAnimCell(0xF4, 0x2C, Sally_IsScrollArrowPressed(data_ov112_020e7668.fl.e, 1) + 0x39, 1);
    Sally_DrawAnimCell(0xF4, 0x94, Sally_IsScrollArrowPressed(data_ov112_020e7668.fl.e, 2) + 0x3B, 1);
    if (*(u8 *) (data_ov112_020e7afc + 0xD55) != 0) {
        Sally_DrawListEdgeStrip(0, 4, 0x40);
        Sally_DrawListEdgeStrip(0, 0x98, 0x1A0);
    }
    Sally_DrawItemList();
    Sally_DrawListScrollbar();
    Sally_TransferMainOam(0, 0x400);
    if (data_ov112_020e7668.fl.b == 0) {
        return;
    }
    data_ov112_020e7668.fl.b = 0;
    Sally_ClearTextTilemapRect(1, 2, 1, 2, 0, 0);
    Sally_DrawUiMessage(2, 2, data_ov112_020e7668.fl.d + 2, 0, 0, 0xA);
    v = *(s32 *) (data_ov112_020e7afc + 0xD48);
    if (v != 0 && v != 0xFFFF) {
        Sally_DrawItemTextGroup5(4, 0x15, v, 0, 0);
    } else {
        Sally_ClearTextTilemapRect(4, 0x15, 0x1A, 2, 0, 0);
    }
    Sally_CaptureScreenToObjVram(0);
}
