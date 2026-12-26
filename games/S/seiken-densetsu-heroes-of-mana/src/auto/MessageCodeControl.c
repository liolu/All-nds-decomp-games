/* compiler: 2.0/sp1p5 -profile */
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
    s16 h16;
    u8 unk_18[4];
} Sub1c;

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
    u8 unk_4[0x10];
} Sub14;

typedef struct {
    u8 unk_0[0x44];
    u32 p0 : 4;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 p9 : 23;
    u8 unk_48[4];
    u32 b012 : 3;
    u32 pal : 4;
    u32 p7 : 4;
    u32 b11 : 1;
    u32 p12 : 1;
    u32 face : 10;
    u32 p23 : 9;
    u8 b50;
    u8 unk_51[3];
    Sub1c s54[2];
    Sub14 s8c[2];
    u16 hb4;
    u16 unk_b6;
    void *pb8;
    u8 unk_bc[0xcc - 0xbc];
    u8 *pcc;
} Win;

typedef struct {
    void *ctx;
    u8 *buf;
    u8 *cur;
    u8 *end;
} Slot;

typedef struct {
    Win win[3];
    u8 unk_270[8];
    u8 unk_278[0x20];
    u8 names[3][0xc];
    u8 name2bc[0x358 - 0x2bc];
    u16 h338;
    u16 unk_33a;
    s16 h33C;
    u16 h33E;
    u16 h340;
    u16 h342;
    u16 h344;
    u16 h346;
    void *w348;
    Slot slot[16];
    u8 unk_44c[0x457 - 0x44c];
    u8 b457;
} MesG;

typedef struct {
    u8 unk_0[0xaf4];
    s32 waf4;
} G54c;

extern Win *data_ov000_0204d470;
extern G54c *data_ov000_0204d46c;
extern u16 data_ov000_0204c988[];

typedef struct {
    u16 h0;
    u16 h2;
    u16 h4;
} MesCtx;

u16 *ChgNumIPLtoUseFont(u16 *src, u16 *end, s32 *outLen);
void ClearFrameInner(s32 idx);
void DeleteNameByNoAnimeObj(s32 idx, s32 face);
void FaceSetInMessage(s32 id, s32 face, s32 idx);
void MIi_CpuClear16(s32 data, void *dest, s32 size);
void MessageFramePut(s32 kind, s32 idx);
void MessageRectChange(s16 *rect, s32 idx);
void OS_FreeToHeap(s32 arena, s32 heap, void *ptr);
void OS_GetOwnerInfo(OwnerInfo *info);
void PutMessageNextIcon(s32 idx);
void PutSelectIconInMes(s32 x, s32 y, s32 c, s32 idx, s32 icon);
void PutStringByObj(u8 *str, u8 *end, u16 pal, s32 x, s32 y, s32 idx, u32 flags, s32 a7, s32 a8, s32 a9, s32 a10);
void SetCenteringStr(MesCtx *ctx, u8 *p, u8 *end, s32 idx);
s32 SetNormalMessageFrame(s32 idx, s32 side);
void SetPaletteDataToVram(u8 *dest, s32 pal);
void changeFrameUpDown(s32 idx, s32 updown);
u8 *getMessString(s32 kind, s32 id, s32 *len);
u8 *getNameString(s32 kind, s32 id, s32 *len);

/* Text column at the start of a line: `indent` columns when a face is shown on this side of the window. */
static inline void SetLineStart(s32 n, s32 side, s32 indent) {
    if (data_ov000_0204d470[n].s8c[side].b0) {
        ((MesG *) data_ov000_0204d470)->h344 = indent;
    } else {
        ((MesG *) data_ov000_0204d470)->h344 = 0;
    }
}

/* Frees the string owned by the current slot. */
static inline void FreeSlotString(void) {
    if (((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf != NULL) {
        OS_FreeToHeap(0, -1, ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf);
        ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf = NULL;
    }
}

u8 *MessageCodeControl(u8 *p, u8 *end, MesCtx *ctx, s32 *flag, s32 *lines, s32 win) {
    OwnerInfo info;
    s32 len3c;
    s32 len38;
    s16 rect[4];
    s32 len2c;
    s32 len28;
    s32 len24;
    u8 *buf;
    u32 b8;
    u32 b11;
    s32 code;
    s32 w;
    s32 x;

    code = *p;
    b11  = data_ov000_0204d470[win].b11;
    b8   = data_ov000_0204d470[win].b8;
    switch (code) {
        case 0xe0:
            data_ov000_0204d470[win].hb4++;
            p++;
            ((MesG *) data_ov000_0204d470)->h340 = ((MesG *) data_ov000_0204d470)->h33E;
            MIi_CpuClear16(0, data_ov000_0204d470[win].pb8, 0x900);
            ((MesG *) data_ov000_0204d470)->w348 = data_ov000_0204d470[win].pb8;
            SetLineStart(win, b8, 0);
            SetCenteringStr(ctx, p, end, win);
            break;
        case 0xef:
            p++;
            ClearFrameInner(win);
            data_ov000_0204d470[win].hb4         = 0;
            data_ov000_0204d470[win].b012        = 0;
            ((MesG *) data_ov000_0204d470)->h340 = ((MesG *) data_ov000_0204d470)->h33E;
            MIi_CpuClear16(0, data_ov000_0204d470[win].pb8, 0x900);
            ((MesG *) data_ov000_0204d470)->w348 = data_ov000_0204d470[win].pb8;
            SetLineStart(win, b8, 0);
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
            ((MesG *) data_ov000_0204d470)->h338 |= 2;
            p++;
            OS_GetOwnerInfo(&info);
            buf = (u8 *) ChgNumIPLtoUseFont(info.nickName, info.nickName + info.nickNameLength, &len3c);
            if (buf != NULL) {
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur = p;
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].end = end;
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].ctx = ctx;
                ((MesG *) data_ov000_0204d470)->h342++;
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].ctx = ctx;
                if (((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf != NULL) {
                    FreeSlotString();
                }
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf = buf;
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur =
                    ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf;
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].end =
                    ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf + len3c;
                p = ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur;
            }
            break;
        case 0xf4:
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur = p + 1;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].end = end;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].ctx = ctx;
            ((MesG *) data_ov000_0204d470)->h342++;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].ctx =
                ((MesG *) data_ov000_0204d470)->name2bc;
            if (((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf != NULL) {
                FreeSlotString();
            }
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf =
                getNameString(3, ((MesG *) data_ov000_0204d470)->b457, &len38);
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur =
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].end =
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf + len38;
            p = ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur;
            break;
        case 0xed:
            rect[0] = 0;
            rect[1] = 0x10;
            rect[2] = 0x20;
            rect[3] = 8;
            MessageRectChange(rect, win);
            FaceSetInMessage(p[1], data_ov000_0204d470[win].b8, win);
            p += 2;
            SetCenteringStr(ctx, p, end, win);
            break;
        case 0xee:
            if (SetNormalMessageFrame(win, b11) == 0) {
                return p;
            }
            DeleteNameByNoAnimeObj(win, data_ov000_0204d470[win].b8);
            data_ov000_0204d470[win].face = data_ov000_0204c988[p[1]];
            buf                           = getNameString(3, p[1], &len2c);
            PutStringByObj(buf, buf + len2c, 0, data_ov000_0204d470[win].b8 * 0x90 + 0x38, 0xa9, 0, 1, 0, 0, 0, 0);
            if (buf != NULL) {
                OS_FreeToHeap(0, -1, buf);
            }
            if (data_ov000_0204d470[win].b8 == 0) {
                MessageFramePut(1, win);
            } else {
                MessageFramePut(3, win);
            }
            p += 2;
            break;
        case 0xeb:
            data_ov000_0204d470[win].b8 = 1;
            p++;
            break;
        case 0xec:
            data_ov000_0204d470[win].b7 = 1;
            p++;
            SetPaletteDataToVram(data_ov000_0204d470[win].pcc + data_ov000_0204d470[win].pal * 32, 1);
            break;
        case 0xfa:
            ((MesG *) data_ov000_0204d470)->h338 |= 0x20;
            p++;
            SetCenteringStr(ctx, p, end, win);
            break;
        case 0xfb:
            ((MesG *) data_ov000_0204d470)->h338 &= ~0x20;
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

            w   = ctx->h4;
            x   = ((MesG *) data_ov000_0204d470)->h340 + ((MesG *) data_ov000_0204d470)->h344 * 8;
            gap = (w + x) / w;
            gap = gap * w - x;
            ((MesG *) data_ov000_0204d470)->h340 += gap;
        }
            if (((MesG *) data_ov000_0204d470)->h340 & 0xf8) {
                *lines = ((MesG *) data_ov000_0204d470)->h340 >> 3;
                ((MesG *) data_ov000_0204d470)->h340 &= 7;
            }
            *flag = 1;
            p++;
            break;
        case 0xe8:
            ((MesG *) data_ov000_0204d470)->h33C = p[1] + 1;
            p += 2;
            break;
        case 0xea:
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur = p + 4;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].end = end;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].ctx = ctx;
            ((MesG *) data_ov000_0204d470)->h342++;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].ctx =
                ((MesG *) data_ov000_0204d470)->names[p[1]];
            if (((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf != NULL) {
                FreeSlotString();
            }
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf =
                getNameString(p[1], p[2] | (p[3] << 8), &len28);
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur =
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].end =
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf + len28;
            p = ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur;
            break;
        case 0xf3:
            if (data_ov000_0204d470[win].b6) {
                x = data_ov000_0204d470[win].b50 - data_ov000_0204d46c->waf4;
                if (x > 0) {
                    data_ov000_0204d470[win].b50 = x;
                } else {
                    data_ov000_0204d470[win].b50 = 0;
                    p += 2;
                    data_ov000_0204d470[win].b6 = 0;
                }
            } else {
                data_ov000_0204d470[win].b6  = 1;
                data_ov000_0204d470[win].b50 = p[1];
            }
            break;
        case 0xe2:
            p++;
            if (p != end && (*p == 0xe0 || *p == 0xf2)) {
                p = MessageCodeControl(p, end, ctx, flag, lines, win);
            }
            if (p == NULL) {
                return NULL;
            }
            data_ov000_0204d470[win].b4 = 1;
            PutMessageNextIcon(win);
            break;
        case 0xf2:
            ((MesG *) data_ov000_0204d470)->h338 |= 4;
            p++;
            break;
        case 0xf5:
            ((MesG *) data_ov000_0204d470)->h338 |= 8;
            p++;
            break;
        case 0xe9:
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur = p + 3;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].end = end;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].ctx = ctx;
            ((MesG *) data_ov000_0204d470)->h342++;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].ctx = ctx;
            if (((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf != NULL) {
                FreeSlotString();
            }
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf =
                getMessString(0, p[1] | (p[2] << 8), &len24);
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur =
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf;
            ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].end =
                ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].buf + len24;
            p = ((MesG *) data_ov000_0204d470)->slot[((MesG *) data_ov000_0204d470)->h342].cur;
            break;
        case 0xe3:
            p++;
            break;
        case 0xe4:
            PutSelectIconInMes(((MesG *) data_ov000_0204d470)->h340 + ((MesG *) data_ov000_0204d470)->h344 * 8 + 8,
                               ((data_ov000_0204d470[win].s54[b11].h16 + 1) + data_ov000_0204d470[win].hb4 * 2) * 8,
                               ((MesG *) data_ov000_0204d470)->h346, win, 0x21);
            p++;
            ((MesG *) data_ov000_0204d470)->h346++;
            break;
        case 0xe6:
        case 0xe7:
            PutSelectIconInMes(((MesG *) data_ov000_0204d470)->h340 + ((MesG *) data_ov000_0204d470)->h344 * 8 + 0x28,
                               ((data_ov000_0204d470[win].s54[b11].h16 + 1) + data_ov000_0204d470[win].hb4 * 2) * 8 - 3,
                               ((MesG *) data_ov000_0204d470)->h346, win, code - 0xbf);
            p++;
            ((MesG *) data_ov000_0204d470)->h346++;
            break;
        case 0xe5:
            data_ov000_0204d470[win].b5 = 1;
            p++;
            break;
    }
    return p;
}
