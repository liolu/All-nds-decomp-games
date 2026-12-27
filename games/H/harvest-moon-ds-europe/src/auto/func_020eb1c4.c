/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef union {
    s32 s;
    u32 u;
} It;
typedef struct {
    u16 x0, y0, x1, y1;
    It item;
} Spot;
typedef struct {
    u8 a;
    u8 type;
    u8 pad[6];
} Ent;
typedef struct {
    u8 pad0[0x18];
    s16 f18;
    s16 f1a;
    s16 f1c;
    u8 pad1[0xFE1 - 0x1E];
    s8 fFE1;
    u8 pad2[0x6170 - 0xFE2];
    Ent ent[7];
} Game;
extern Game *data_021c0e20;
extern s32 func_020a0cec(s32);
extern s32 func_020a6044(void);
extern s32 func_020f7534(void);
extern s32 func_020f754c(void);
extern Spot data_0218b7e0[];
extern Spot data_0218b69c[];
extern Spot data_0218b6fc[];
extern Spot data_0218b78c[];
extern Spot data_0218b720[];
extern Spot data_0218b6e4[];
extern Spot data_0218b5f4[];
extern Spot data_0218bc84[];
extern Spot data_0218b90c[];
extern Spot data_0218b96c[];
extern Spot data_0218b84c[];
extern Spot data_0218b624[];
extern Spot data_0218ba8c[];
extern Spot data_0218b888[];
extern Spot data_0218b9cc[];
extern Spot data_0218ba2c[];
extern Spot data_0218bb1c[];
extern Spot data_0218bbb8[];
extern Spot data_0218bd74[];
extern Spot data_0218b810[];
extern Spot data_0218b744[];
extern Spot data_0218b66c[];
extern Spot data_0218b654[];
extern Spot data_0218b60c[];
extern Spot data_0218b6cc[];
extern Spot data_0218b5dc[];
extern Spot data_0218b6b4[];
extern Spot data_0218b768[];
extern Spot data_0218b8c4[];
extern Spot data_0218b7b0[];
extern Spot data_0218b684[];
extern Spot data_0218b63c[];

static inline u8 EntType(s32 k) {
    s32 i = k - 0x41;
    return data_021c0e20->ent[i].type;
}

s32 func_020eb1c4(s32 x, s32 y, s32 kind) {
    Spot *tbl;
    u8 i;
    if (kind == 1) {
        tbl = data_0218b90c;
        for (i = 0;; i++) {
            Spot *s = &tbl[i];
            if (s->item.s == -1) {
                break;
            }
            if (x >= s->x0 << 8 && x <= s->x1 << 8 && y >= s->y0 << 8 && y <= s->y1 << 8) {
                return s->item.s;
            }
        }
        tbl = data_0218b96c;
        for (i = 0;; i++) {
            Spot *s = &tbl[i];
            if (s->item.s == -1) {
                break;
            }
            if (x >= s->x0 << 8 && x <= s->x1 << 8 && y >= s->y0 << 8 && y <= s->y1 << 8) {
                return s->item.s;
            }
        }
    }
    switch (kind) {
        case 48:
            if (func_020a6044() == 0) {
                tbl = data_0218bb1c;
            } else if (func_020a6044() == 1) {
                tbl = data_0218bbb8;
            } else if (func_020a6044() == 2) {
                tbl = data_0218bd74;
            }
            break;
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71: {
            Ent *e = data_021c0e20->ent + (kind - 0x41);
            u8 v   = e->type;
            if (v == 1) {
                tbl = data_0218b7e0;
            } else if (v == 2) {
                tbl = data_0218b84c;
            } else {
                return -1;
            }
            break;
        }
        case 29:
            tbl = data_0218b69c;
            break;
        case 49:
            tbl = data_0218b6fc;
            break;
        case 50:
            tbl = data_0218b78c;
            break;
        case 51:
            tbl = data_0218b720;
            break;
        case 56:
            tbl = data_0218b6e4;
            break;
        case 41:
            tbl = data_0218b5f4;
            break;
        case 1:
            tbl = data_0218bc84;
            break;
        case 25:
            tbl = data_0218b624;
            break;
        case 45:
            tbl = data_0218ba8c;
            break;
        case 46:
            tbl = data_0218b888;
            break;
        case 54:
            tbl = data_0218b9cc;
            break;
        case 53:
            tbl = data_0218ba2c;
            break;
        case 9:
            tbl = data_0218b810;
            break;
        case 3:
            tbl = data_0218b66c;
            break;
        case 34:
            tbl = data_0218b654;
            break;
        case 22:
            tbl = data_0218b60c;
            break;
        case 36:
            tbl = data_0218b6cc;
            break;
        case 37:
            tbl = data_0218b5dc;
            break;
        case 0:
            tbl = data_0218b6b4;
            break;
        case 2:
            tbl = data_0218b768;
            break;
        case 6:
            tbl = data_0218b8c4;
            break;
        case 4:
            tbl = data_0218b7b0;
            break;
        case 7:
            tbl = data_0218b684;
            break;
        case 5:
            tbl = data_0218b63c;
            break;
        case 64:
            if (func_020f7534() == 2 && func_020f754c() == 0xFF) {
                tbl = data_0218b744;
                break;
            }
        default:
            return -1;
    }
    for (i = 0;; i++) {
        if (tbl[i].item.s == -1) {
            return tbl[i].item.s;
        }
        if (x >= tbl[i].x0 << 8 && x <= tbl[i].x1 << 8 && y >= tbl[i].y0 << 8 && y <= tbl[i].y1 << 8) {
            if (kind == 29 && data_021c0e20->fFE1 == 2 && func_020a0cec(0x8E) == 0) {
                return 0x8E;
            }
            if (kind == 66 && EntType(kind) == 2 && tbl[i].item.s == 0x1DA) {
                return 0x1DB;
            }
            if (kind == 67 && EntType(kind) == 2 && tbl[i].item.s == 0x1DA) {
                return 0x1DC;
            }
            if (kind == 68 && EntType(kind) == 2 && tbl[i].item.s == 0x1DA) {
                return 0x1DD;
            }
            if (kind == 69 && EntType(kind) == 2 && tbl[i].item.s == 0x1DA) {
                return 0x1DE;
            }
            if (kind == 70 && EntType(kind) == 2 && tbl[i].item.s == 0x1DA) {
                return 0x1DF;
            }
            if (kind == 71 && EntType(kind) == 2 && tbl[i].item.s == 0x1DA) {
                return 0x1E0;
            }
            if (tbl[i].item.s == 0x8E && func_020a0cec(0x8E) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x91 && func_020a0cec(0x91) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x92 && func_020a0cec(0x92) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x93 && func_020a0cec(0x93) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x49 && func_020a0cec(0x49) != 0) {
                return -1;
            }
            if (tbl[i].item.u - 0x283 <= 1) {
                if (data_021c0e20->f18 != 8 || data_021c0e20->f1c != -1) {
                    return -1;
                }
            }
            return tbl[i].item.s;
        }
    }
    return -1;
}
