/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 width;
    s16 height;
} PaneRect;

typedef struct {
    u32 mode : 2;
    u32 unk_0_2 : 30;
    u16 lineTiles[7];
    u16 lineTileCount;
    PaneRect rect;
} PaneView;

typedef struct {
    u8 unk_0[8];
    u32 usedTiles[14];
    u32 firstTile;
    u32 scrollSteps : 3;
    u32 printing : 1;
    u32 waitingKey : 1;
    u32 waitingChoice : 1;
    u32 unk_44_6 : 3;
    u32 wait : 8;
    u32 unk_44_17 : 15;
    u8 unk_48[4];
    u32 linesToScroll : 3;
    u32 textPalette : 4;
    u32 framePalette : 4;
    u32 paneNo : 1;
    u32 unk_4C_12 : 1;
    u32 voiceNo : 10;
    u32 unk_4C_23 : 9;
    u8 unk_50[4];
    PaneView panes[2];
    u8 unk_8c[0xb4 - 0x8c];
    u16 lineNo;
    u16 unk_B6;
    u8 *textBuffer;
    u8 unk_BC[8];
    u16 *screenVram;
    u8 *charVram;
    u8 unk_CC[4];
} WindowView;

typedef struct {
    void *context;
    u8 *base;
    u8 *cur;
    u8 *end;
} StackEntry;

typedef struct {
    u16 unk_0 : 1;
    u16 ownerName : 1;
    u16 unk_2 : 1;
    u16 unk_3 : 1;
    u16 useFontC : 1;
    u16 unk_0_5 : 11;
} MessageFlags;

typedef struct {
    WindowView win[2];
    u8 unk_1a0[0x338 - 0x1a0];
    MessageFlags flags;
    u16 unk_33a;
    u16 textColor;
    u16 unk_33E;
    u16 lineOffsetX;
    u16 stringDepth;
    u16 cursorColumn;
    u16 choiceCount;
    u8 *writePos;
    StackEntry stack[16];
    u8 unk_44c[0x458 - 0x44c];
    u8 chosenAnswer;
} MessageView;

extern MessageView *gMessage;
extern DisplayWork *gDisplay;

s32 GetTouchPanelStatus(void);
u16 getComIconRect(s32 a, s16 x, s16 y, int lo, int hi);
void deleteComObjByComno(s32 *a, s32 no);
void PutMessageEnd(s32 win);
void EndMessageScreenForDS(s32 win);
void Ring_SoundEffect(s32 no);
void DeleteMessageNextIcon(void);
void OS_FreeToHeap(int a, s32 b, void *p);
void PutMessageNextIcon(s32 win);
u8 *MessageCodeControl(u8 *p, u8 *end, void *ctx, s32 *flag, s32 *lines, s32 win);
s32 SetNormalMessageFrame(s32 win, s32 pane);
s32 setOneMojiChr(u16 code, u16 color, u8 *buf, u16 x);
u16 SearchCanUseBtlBgVramNo(u16 count, u16 win);
void MIi_CpuCopy16(void *src, void *dst, s32 size);

static inline s32 GetMesHalf(u32 win) {
    s32 lines;
    if (gMessage->flags.useFontC) {
        lines = gMessage->win[win].panes[gMessage->win[win].paneNo].rect.height / 2;
    } else {
        lines = (gMessage->win[win].panes[gMessage->win[win].paneNo].rect.height - 1) / 2;
    }
    return lines;
}

void SyncPutMessageOneCharONE(s32 win) {
    u16 tileNo;
    int flag;
    u8 *buf;
    int size;
    s32 x;
    s32 button;
    void *ctx;
    u16 fillTile;
    u16 *map;
    WindowView *window;
    u16 freedTile;
    int j;
    u32 pixel;
    int i;
    u16 *dst;
    u16 k;
    u8 *p;
    u16 charWidth;
    s32 tile;
    u32 framePalette;
    int done;
    s32 columns;
    u8 *end;
    PaneRect *frame;
    s32 y;
    int lowNibble;
    u16 columnCount;
    s32 color;
    u32 highNibble;
    u32 pane;

    done   = 0;
    flag   = 0;
    window = &gMessage->win[win];
    pane   = window->paneNo;
    if (window->printing) {
        p   = gMessage->stack[gMessage->stringDepth].cur;
        end = gMessage->stack[gMessage->stringDepth].end;
        ctx = gMessage->stack[gMessage->stringDepth].context;
        if (window->waitingChoice) {
            if (GetTouchPanelStatus() == 3) {
                button = getComIconRect(gBattle->icons, gDisplay->touchX, gDisplay->touchY, 0xffab, 0xffaf);
                if (button != 0xffff) {
                    gMessage->win[(u32) win].waitingChoice = 0;
                    gMessage->win[(u32) win].wait          = 0x3c;
                    gMessage->chosenAnswer                 = button - 0xffab;
                    if (gComIconHit.cur->animNo == 0x21) {
                        s32 rno;
                        for (rno = 0xffab; rno <= 0xffaf; rno++) {
                            if (rno != button) {
                                deleteComObjByComno(&gBattle->icons, rno);
                            }
                        }
                        gComIconHit.cur->animFrame      = 0;
                        gComIconHit.cur->animNo         = 0x20;
                        gComIconHit.cur->loadFlags[win] = 0x8000;
                    } else {
                        s32 rno;
                        for (rno = 0xffab; rno <= 0xffaf; rno++) {
                            if (rno == button) {
                                gComIconHit.cur->animFrame = 0;
                                gComIconHit.cur->animNo += 2;
                                gComIconHit.cur->loadFlags[win] = 0x8000;
                                break;
                            }
                        }
                    }
                }
            }
        } else if (window->wait != 0) {
            window->wait -= gDisplay->frameStep;
            if (gMessage->win[win].wait == 0 && (p >= end || *p == 0xff)) {
                PutMessageEnd(win);
                EndMessageScreenForDS(win);
            }
        } else if (window->waitingKey) {
            if (gBattle != NULL && gBattle->tutorialMode) {
                return;
            }
            if ((gDisplay->keysPressed & 1) || GetTouchPanelStatus() == 3 || (gDisplay->keysHeld & 2)) {
                if ((gDisplay->keysPressed & 1) || (gDisplay->keysHeld & 2)) {
                    Ring_SoundEffect(0x65);
                }
                gMessage->win[win].waitingKey          = 0;
                gMessage->win[(u32) win].linesToScroll = GetMesHalf(win);
                DeleteMessageNextIcon();
                if (p >= end || *p == 0xff) {
                    if (gMessage->stack[gMessage->stringDepth].base != NULL) {
                        OS_FreeToHeap(0, -1, gMessage->stack[gMessage->stringDepth].base);
                        gMessage->stack[gMessage->stringDepth].base = NULL;
                    }
                    PutMessageEnd(win);
                    EndMessageScreenForDS(win);
                }
            }
        } else if (window->scrollSteps != 0) {
            frame        = &window->panes[(s32) pane].rect;
            framePalette = window->framePalette;
            switch (window->panes[pane].mode) {
                case 0:
                    fillTile = 0;
                    break;
                case 1:
                    fillTile = (u16) window->firstTile + 7 + (framePalette << 12);
                    break;
            }
            map = gMessage->win[win].screenVram;
            for (i = frame->y + 1; i < frame->y + frame->height - 1; i++) {
                for (j = frame->x + 1; j < frame->x + frame->width; j++) {
                    map[i * 32 + j] = map[(i + 1) * 32 + j];
                }
            }
            for (j = frame->x + 1; j < frame->x + frame->width; j++) {
                *(map + j + (frame->y + frame->height - 1) * 32) = fillTile;
            }
            gMessage->win[win].scrollSteps--;
            if (gMessage->win[win].scrollSteps == 0) {
                freedTile = gMessage->win[(u32) win].panes[(s32) pane].lineTiles[0];
                gMessage->win[(u32) win].lineNo--;
                for (i = 0; i < GetMesHalf(win); i++) {
                    gMessage->win[(u32) win].panes[(s32) pane].lineTiles[i] =
                        gMessage->win[(u32) win].panes[(s32) pane].lineTiles[i + 1];
                }
                for (k = 0; k < gMessage->win[win].panes[(s32) pane].lineTileCount; k++) {
                    gMessage->win[win].usedTiles[(freedTile + k) >> 5] &= ~(1 << ((freedTile + k) & 0x1f));
                }
            }
        } else {
            columns = 0;
            while (p >= end || *p == 0xff) {
                if (gMessage->stack[gMessage->stringDepth].base != NULL) {
                    OS_FreeToHeap(0, -1, gMessage->stack[gMessage->stringDepth].base);
                    gMessage->stack[gMessage->stringDepth].base = NULL;
                }
                gMessage->flags.ownerName = 0;
                if (gMessage->stringDepth == 0) {
                    done = 1;
                    break;
                }
                gMessage->stringDepth--;
                p   = gMessage->stack[gMessage->stringDepth].cur;
                end = gMessage->stack[gMessage->stringDepth].end;
                ctx = gMessage->stack[gMessage->stringDepth].context;
            }
            if (done) {
                gMessage->win[win].waitingKey = 1;
                PutMessageNextIcon(win);
            } else if (*p >= 0xe0) {
                p = MessageCodeControl(p, end, ctx, &flag, &columns, win);
                if (p == NULL) {
                    return;
                }
            } else {
                if (SetNormalMessageFrame(win, pane) == 0) {
                    return;
                }
                charWidth = setOneMojiChr((p[0] << 8) | p[1], gMessage->textColor, gMessage->writePos, gMessage->lineOffsetX);
                p += 2;
                columns += (gMessage->lineOffsetX + charWidth) >> 3;
                gMessage->lineOffsetX = (gMessage->lineOffsetX + charWidth) & 7;
                flag                  = 1;
            }
            gMessage->stack[gMessage->stringDepth].cur = p;
            if (flag) {
                switch (gMessage->win[win].panes[(s32) pane].mode) {
                    case 0:
                        color = 0;
                        break;
                    case 1:
                        color = 9;
                        break;
                }
                if (gMessage->lineOffsetX & 7) {
                    columnCount = columns + 1;
                } else {
                    columnCount = columns;
                }
                size = columnCount << 6;
                buf  = gMessage->writePos;
                for (x = 0; x < size; x++) {
                    pixel      = buf[x];
                    highNibble = (pixel & 0xf0) ? (pixel & 0xf0) : (color << 4);
                    lowNibble  = (pixel & 0xf) ? (pixel & 0xf) : color;
                    buf[x]     = lowNibble | highNibble;
                }
                if (gMessage->win[win].panes[(s32) pane].lineTileCount >= (gMessage->cursorColumn + columnCount) * 2) {
                    if (gMessage->win[(u32) win].panes[(s32) pane].lineTiles[gMessage->win[(u32) win].lineNo] == 0) {
                        gMessage->win[(u32) win].panes[pane].lineTiles[gMessage->win[(u32) win].lineNo] =
                            SearchCanUseBtlBgVramNo(gMessage->win[win].panes[(s32) pane].lineTileCount, win);
                        tileNo = 0;
                        if (tileNo < gMessage->win[(u32) win].panes[pane].lineTileCount) {
                            do {
                                gMessage->win[win]
                                    .usedTiles[(tileNo +
                                                gMessage->win[win].panes[(s32) pane].lineTiles[gMessage->win[win].lineNo]) >>
                                               5] |=
                                    1 << ((tileNo +
                                           gMessage->win[win].panes[(s32) pane].lineTiles[gMessage->win[win].lineNo]) &
                                          0x1f);
                            } while (++tileNo < gMessage->win[win].panes[(s32) pane].lineTileCount);
                        }
                    }
                    MIi_CpuCopy16(gMessage->writePos,
                                  gMessage->win[(u32) win].charVram +
                                      ((gMessage->win[(u32) win].panes[(s32) pane].lineTiles[gMessage->win[(u32) win].lineNo] +
                                        gMessage->cursorColumn * 2)
                                       << 5),
                                  size);
                    if (gMessage->flags.useFontC) {
                        x   = gMessage->cursorColumn + gMessage->win[(u32) win].panes[pane].rect.x;
                        y   = gMessage->win[(u32) win].panes[pane].rect.y;
                        dst = gMessage->win[(u32) win].screenVram + x + ((y + gMessage->win[(u32) win].lineNo * 2) << 5);
                    } else {
                        y   = gMessage->win[(u32) win].panes[pane].rect.y + 1;
                        x   = gMessage->cursorColumn + gMessage->win[(u32) win].panes[pane].rect.x + 1;
                        dst = gMessage->win[(u32) win].screenVram + x + ((y + gMessage->win[(u32) win].lineNo * 2) << 5);
                    }
                    tile = (gMessage->win[(u32) win].panes[(s32) pane].lineTiles[gMessage->win[(u32) win].lineNo] +
                            gMessage->cursorColumn * 2) |
                           (gMessage->win[(u32) win].framePalette << 12);
                    for (i = 0; i < columnCount; i++) {
                        dst[0]  = tile;
                        dst[32] = tile + 1;
                        tile += 2;
                        dst++;
                    }
                    if (gMessage->win[win].voiceNo != 0x3ff) {
                        Ring_SoundEffect(gMessage->win[win].voiceNo);
                    }
                }
                gMessage->writePos += columns << 6;
                gMessage->cursorColumn += columns;
                if (gMessage->cursorColumn >= 0x20) {
                    gMessage->writePos = gMessage->win[win].textBuffer;
                }
            }
            if (gMessage->win[win].lineNo >= GetMesHalf(win)) {
                if (gMessage->win[(u32) win].linesToScroll != 0) {
                    gMessage->win[(u32) win].linesToScroll--;
                }
                if (gMessage->win[win].linesToScroll == 0) {
                    if (gMessage->stack[gMessage->stringDepth].cur < gMessage->stack[gMessage->stringDepth].end) {
                        if (*gMessage->stack[gMessage->stringDepth].cur == 0xe2) {
                            gMessage->stack[gMessage->stringDepth].cur++;
                        } else if (*gMessage->stack[gMessage->stringDepth].cur == 0xf2) {
                            gMessage->stack[gMessage->stringDepth].cur++;
                            gMessage->flags.unk_2 = 1;
                        }
                    }
                    gMessage->win[win].waitingKey = 1;
                    PutMessageNextIcon(win);
                }
                if (*gMessage->stack[gMessage->stringDepth].cur < 0xe0) {
                    gMessage->win[win].scrollSteps = 2;
                }
            }
        }
    }
}
