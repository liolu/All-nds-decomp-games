/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 language;
    u8 favoriteColor;
    u8 month;
    u8 day;
    u16 nickName[10];
    u16 nickNameLength;
    u16 comment[26];
    u16 commentLength;
} OwnerInfo;

typedef struct {
    u8 unk_0[0x16];
    s16 y;
    u8 unk_18[4];
} PaneView;

typedef struct {
    u32 shown : 1;
    u32 unk_0_1 : 31;
    u8 unk_4[0x10];
} FaceView;

typedef struct {
    u8 unk_0[0x44];
    u32 unk_44_0 : 4;
    u32 waitingKey : 1;
    u32 waitingChoice : 1;
    u32 pausing : 1;
    u32 unk_44_7 : 1;
    u32 faceSide : 1;
    u32 unk_44_9 : 23;
    u8 unk_48[4];
    u32 linesToScroll : 3;
    u32 textPalette : 4;
    u32 framePalette : 4;
    u32 paneNo : 1;
    u32 unk_4C_12 : 1;
    u32 voiceNo : 10;
    u32 unk_4C_23 : 9;
    u8 pauseFrames;
    u8 unk_51[3];
    PaneView panes[2];
    FaceView faces[2];
    u16 lineNo;
    u16 unk_B6;
    void *textBuffer;
    u8 unk_BC[0xcc - 0xbc];
    u8 *paletteVram;
} WindowView;

typedef struct {
    void *context;
    u8 *base;
    u8 *cur;
    u8 *end;
} StackEntry;

typedef struct {
    WindowView win[3];
    u8 unk_270[8];
    u8 unk_278[0x20];
    u8 names[3][0xc];
    u8 name2bc[0x358 - 0x2bc];
    u16 flags;
    u16 unk_33a;
    s16 textColor;
    u16 unk_33E;
    u16 lineOffsetX;
    u16 stringDepth;
    u16 cursorColumn;
    u16 choiceCount;
    void *writePos;
    StackEntry stack[16];
    u8 unk_44c[0x457 - 0x44c];
    u8 unk_457;
} MessageView;

extern WindowView *gMessage;
extern DisplayWork *gDisplay;
extern u16 gFaceNoTable[];

typedef struct {
    u16 unk_0;
    u16 unk_2;
    u16 width;
} FontInfo;

u16 *ChgNumIPLtoUseFont(u16 *src, u16 *end, s32 *outLen);
void ClearFrameInner(s32 idx);
void DeleteNameByNoAnimeObj(s32 idx, s32 face);
void FaceSetInMessage(s32 id, s32 face, s32 idx);
void MIi_CpuClear16(s32 data, void *dest, s32 size);
void MessageFramePut(s32 kind, s32 idx);
void MessageRectChange(s16 *rect, s32 idx);
void OS_FreeToHeap(s32 arena, s32 heap, void *ptr);
void OS_GetOwnerInfo(OwnerInfo *ownerInfo);
void PutMessageNextIcon(s32 idx);
void PutSelectIconInMes(s32 x, s32 y, s32 c, s32 idx, s32 icon);
void PutStringByObj(u8 *str, u8 *end, u16 pal, s32 x, s32 y, s32 idx, u32 flags, s32 a7, s32 a8, s32 a9, s32 a10);
void SetCenteringStr(FontInfo *ctx, u8 *p, u8 *end, s32 idx);
s32 SetNormalMessageFrame(s32 idx, s32 side);
void SetPaletteDataToVram(u8 *dest, s32 pal);
void changeFrameUpDown(s32 idx, s32 updown);
u8 *getMessString(s32 kind, s32 id, s32 *len);
u8 *getNameString(s32 kind, s32 id, s32 *len);

/* Text column at the start of a line: `indent` columns when a face is shown on this side of the window. */
static inline void SetLineStart(s32 n, s32 side, s32 indent) {
    if (gMessage[n].faces[side].shown) {
        ((MessageView *) gMessage)->cursorColumn = indent;
    } else {
        ((MessageView *) gMessage)->cursorColumn = 0;
    }
}

/* Frees the string owned by the current slot. */
static inline void FreeSlotString(void) {
    if (((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base != NULL) {
        OS_FreeToHeap(0, -1, ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base);
        ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base = NULL;
    }
}

u8 *MessageCodeControl(u8 *p, u8 *end, FontInfo *ctx, s32 *flag, s32 *columns, s32 win) {
    OwnerInfo ownerInfo;
    s32 ownerNameLength;
    s32 speakerNameLength;
    s16 rect[4];
    s32 nameLength;
    s32 nameLength2;
    s32 messageLength;
    u8 *buf;
    u32 side;
    u32 pane;
    s32 code;
    s32 tabWidth;
    s32 x;

    code = *p;
    pane = gMessage[win].paneNo;
    side = gMessage[win].faceSide;
    switch (code) {
        case 0xe0:
            gMessage[win].lineNo++;
            p++;
            ((MessageView *) gMessage)->lineOffsetX = ((MessageView *) gMessage)->unk_33E;
            MIi_CpuClear16(0, gMessage[win].textBuffer, 0x900);
            ((MessageView *) gMessage)->writePos = gMessage[win].textBuffer;
            SetLineStart(win, side, 0);
            SetCenteringStr(ctx, p, end, win);
            break;
        case 0xef:
            p++;
            ClearFrameInner(win);
            gMessage[win].lineNo                    = 0;
            gMessage[win].linesToScroll             = 0;
            ((MessageView *) gMessage)->lineOffsetX = ((MessageView *) gMessage)->unk_33E;
            MIi_CpuClear16(0, gMessage[win].textBuffer, 0x900);
            ((MessageView *) gMessage)->writePos = gMessage[win].textBuffer;
            SetLineStart(win, side, 0);
            SetCenteringStr(ctx, p, end, win);
            break;
        case 0xf0:
            p++;
            changeFrameUpDown(win, 1);
            SetCenteringStr(ctx, p, end, win);
            break;
        case 0xf1:
            p++;
            changeFrameUpDown(win, 0);
            SetCenteringStr(ctx, p, end, win);
            break;
        case 0xfc:
            ((MessageView *) gMessage)->flags |= 2;
            p++;
            OS_GetOwnerInfo(&ownerInfo);
            buf =
                (u8 *) ChgNumIPLtoUseFont(ownerInfo.nickName, ownerInfo.nickName + ownerInfo.nickNameLength, &ownerNameLength);
            if (buf != NULL) {
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur     = p;
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].end     = end;
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].context = ctx;
                ((MessageView *) gMessage)->stringDepth++;
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].context = ctx;
                if (((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base != NULL) {
                    FreeSlotString();
                }
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base = buf;
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur =
                    ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base;
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].end =
                    ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base + ownerNameLength;
                p = ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur;
            }
            break;
        case 0xf4:
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur     = p + 1;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].end     = end;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].context = ctx;
            ((MessageView *) gMessage)->stringDepth++;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].context =
                ((MessageView *) gMessage)->name2bc;
            if (((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base != NULL) {
                FreeSlotString();
            }
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base =
                getNameString(3, ((MessageView *) gMessage)->unk_457, &speakerNameLength);
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur =
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].end =
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base + speakerNameLength;
            p = ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur;
            break;
        case 0xed:
            rect[0] = 0;
            rect[1] = 0x10;
            rect[2] = 0x20;
            rect[3] = 8;
            MessageRectChange(rect, win);
            FaceSetInMessage(p[1], gMessage[win].faceSide, win);
            p += 2;
            SetCenteringStr(ctx, p, end, win);
            break;
        case 0xee:
            if (SetNormalMessageFrame(win, pane) == 0) {
                return p;
            }
            DeleteNameByNoAnimeObj(win, gMessage[win].faceSide);
            gMessage[win].voiceNo = gFaceNoTable[p[1]];
            buf                   = getNameString(3, p[1], &nameLength);
            PutStringByObj(buf, buf + nameLength, 0, gMessage[win].faceSide * 0x90 + 0x38, 0xa9, 0, 1, 0, 0, 0, 0);
            if (buf != NULL) {
                OS_FreeToHeap(0, -1, buf);
            }
            if (gMessage[win].faceSide == 0) {
                MessageFramePut(1, win);
            } else {
                MessageFramePut(3, win);
            }
            p += 2;
            break;
        case 0xeb:
            gMessage[win].faceSide = 1;
            p++;
            break;
        case 0xec:
            gMessage[win].unk_44_7 = 1;
            p++;
            SetPaletteDataToVram(gMessage[win].paletteVram + gMessage[win].textPalette * 32, 1);
            break;
        case 0xfa:
            ((MessageView *) gMessage)->flags |= 0x20;
            p++;
            SetCenteringStr(ctx, p, end, win);
            break;
        case 0xfb:
            ((MessageView *) gMessage)->flags &= ~0x20;
            p++;
            break;
        case 0xf6:
        case 0xf7:
        case 0xf8:
        case 0xf9:
            p++;
            break;
        case 0xe1: {
            s32 gap;

            tabWidth = ctx->width;
            x        = ((MessageView *) gMessage)->lineOffsetX + ((MessageView *) gMessage)->cursorColumn * 8;
            gap      = (tabWidth + x) / tabWidth;
            gap      = gap * tabWidth - x;
            ((MessageView *) gMessage)->lineOffsetX += gap;
        }
            if (((MessageView *) gMessage)->lineOffsetX & 0xf8) {
                *columns = ((MessageView *) gMessage)->lineOffsetX >> 3;
                ((MessageView *) gMessage)->lineOffsetX &= 7;
            }
            *flag = 1;
            p++;
            break;
        case 0xe8:
            ((MessageView *) gMessage)->textColor = p[1] + 1;
            p += 2;
            break;
        case 0xea:
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur     = p + 4;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].end     = end;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].context = ctx;
            ((MessageView *) gMessage)->stringDepth++;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].context =
                ((MessageView *) gMessage)->names[p[1]];
            if (((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base != NULL) {
                FreeSlotString();
            }
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base =
                getNameString(p[1], p[2] | (p[3] << 8), &nameLength2);
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur =
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].end =
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base + nameLength2;
            p = ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur;
            break;
        case 0xf3:
            if (gMessage[win].pausing) {
                x = gMessage[win].pauseFrames - gDisplay->frameStep;
                if (x > 0) {
                    gMessage[win].pauseFrames = x;
                } else {
                    gMessage[win].pauseFrames = 0;
                    p += 2;
                    gMessage[win].pausing = 0;
                }
            } else {
                gMessage[win].pausing     = 1;
                gMessage[win].pauseFrames = p[1];
            }
            break;
        case 0xe2:
            p++;
            if (p != end && (*p == 0xe0 || *p == 0xf2)) {
                p = MessageCodeControl(p, end, ctx, flag, columns, win);
            }
            if (p == NULL) {
                return NULL;
            }
            gMessage[win].waitingKey = 1;
            PutMessageNextIcon(win);
            break;
        case 0xf2:
            ((MessageView *) gMessage)->flags |= 4;
            p++;
            break;
        case 0xf5:
            ((MessageView *) gMessage)->flags |= 8;
            p++;
            break;
        case 0xe9:
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur     = p + 3;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].end     = end;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].context = ctx;
            ((MessageView *) gMessage)->stringDepth++;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].context = ctx;
            if (((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base != NULL) {
                FreeSlotString();
            }
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base =
                getMessString(0, p[1] | (p[2] << 8), &messageLength);
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur =
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base;
            ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].end =
                ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].base + messageLength;
            p = ((MessageView *) gMessage)->stack[((MessageView *) gMessage)->stringDepth].cur;
            break;
        case 0xe3:
            p++;
            break;
        case 0xe4:
            PutSelectIconInMes(((MessageView *) gMessage)->lineOffsetX + ((MessageView *) gMessage)->cursorColumn * 8 + 8,
                               ((gMessage[win].panes[pane].y + 1) + gMessage[win].lineNo * 2) * 8,
                               ((MessageView *) gMessage)->choiceCount, win, 0x21);
            p++;
            ((MessageView *) gMessage)->choiceCount++;
            break;
        case 0xe6:
        case 0xe7:
            PutSelectIconInMes(((MessageView *) gMessage)->lineOffsetX + ((MessageView *) gMessage)->cursorColumn * 8 + 0x28,
                               ((gMessage[win].panes[pane].y + 1) + gMessage[win].lineNo * 2) * 8 - 3,
                               ((MessageView *) gMessage)->choiceCount, win, code - 0xbf);
            p++;
            ((MessageView *) gMessage)->choiceCount++;
            break;
        case 0xe5:
            gMessage[win].waitingChoice = 1;
            p++;
            break;
    }
    return p;
}