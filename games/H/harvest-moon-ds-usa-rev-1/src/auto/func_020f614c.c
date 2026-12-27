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
extern Game *data_021cba20;
extern s32 func_020abbd0(s32);
extern s32 func_020b0f20(void);
extern s32 func_021024bc(void);
extern s32 func_021024d4(void);
extern Spot data_02196918[];
extern Spot data_021967d4[];
extern Spot data_02196834[];
extern Spot data_021968c4[];
extern Spot data_02196858[];
extern Spot data_0219681c[];
extern Spot data_0219672c[];
extern Spot data_02196dd4[];
extern Spot data_02196a44[];
extern Spot data_02196aa4[];
extern Spot data_02196984[];
extern Spot data_0219675c[];
extern Spot data_02196bc4[];
extern Spot data_021969c0[];
extern Spot data_02196b04[];
extern Spot data_02196b64[];
extern Spot data_02196c54[];
extern Spot data_02196cfc[];
extern Spot data_02196ec4[];
extern Spot data_02196948[];
extern Spot data_0219687c[];
extern Spot data_021967a4[];
extern Spot data_0219678c[];
extern Spot data_02196744[];
extern Spot data_02196804[];
extern Spot data_02196714[];
extern Spot data_021967ec[];
extern Spot data_021968a0[];
extern Spot data_021969fc[];
extern Spot data_021968e8[];
extern Spot data_021967bc[];
extern Spot data_02196774[];

static inline u8 EntType(s32 k) {
    s32 i = k - 0x41;
    return data_021cba20->ent[i].type;
}

s32 func_020f614c(s32 x, s32 y, s32 kind) {
    Spot *tbl;
    u8 i;
    if (kind == 1) {
        tbl = data_02196a44;
        for (i = 0;; i++) {
            Spot *s = &tbl[i];
            if (s->item.s == -1) {
                break;
            }
            if (x >= s->x0 << 8 && x <= s->x1 << 8 && y >= s->y0 << 8 && y <= s->y1 << 8) {
                return s->item.s;
            }
        }
        tbl = data_02196aa4;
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
            if (func_020b0f20() == 0) {
                tbl = data_02196c54;
            } else if (func_020b0f20() == 1) {
                tbl = data_02196cfc;
            } else if (func_020b0f20() == 2) {
                tbl = data_02196ec4;
            }
            break;
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71: {
            Ent *e = data_021cba20->ent + (kind - 0x41);
            u8 v   = e->type;
            if (v == 1) {
                tbl = data_02196918;
            } else if (v == 2) {
                tbl = data_02196984;
            } else {
                return -1;
            }
            break;
        }
        case 29:
            tbl = data_021967d4;
            break;
        case 49:
            tbl = data_02196834;
            break;
        case 50:
            tbl = data_021968c4;
            break;
        case 51:
            tbl = data_02196858;
            break;
        case 56:
            tbl = data_0219681c;
            break;
        case 41:
            tbl = data_0219672c;
            break;
        case 1:
            tbl = data_02196dd4;
            break;
        case 25:
            tbl = data_0219675c;
            break;
        case 45:
            tbl = data_02196bc4;
            break;
        case 46:
            tbl = data_021969c0;
            break;
        case 54:
            tbl = data_02196b04;
            break;
        case 53:
            tbl = data_02196b64;
            break;
        case 9:
            tbl = data_02196948;
            break;
        case 3:
            tbl = data_021967a4;
            break;
        case 34:
            tbl = data_0219678c;
            break;
        case 22:
            tbl = data_02196744;
            break;
        case 36:
            tbl = data_02196804;
            break;
        case 37:
            tbl = data_02196714;
            break;
        case 0:
            tbl = data_021967ec;
            break;
        case 2:
            tbl = data_021968a0;
            break;
        case 6:
            tbl = data_021969fc;
            break;
        case 4:
            tbl = data_021968e8;
            break;
        case 7:
            tbl = data_021967bc;
            break;
        case 5:
            tbl = data_02196774;
            break;
        case 64:
            if (func_021024bc() == 2 && func_021024d4() == 0xFF) {
                tbl = data_0219687c;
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
            if (kind == 29 && data_021cba20->fFE1 == 2 && func_020abbd0(0x8E) == 0) {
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
            if (tbl[i].item.s == 0x8E && func_020abbd0(0x8E) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x91 && func_020abbd0(0x91) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x92 && func_020abbd0(0x92) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x93 && func_020abbd0(0x93) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x49 && func_020abbd0(0x49) != 0) {
                return -1;
            }
            if (tbl[i].item.u - 0x283 <= 1) {
                if (data_021cba20->f18 != 8 || data_021cba20->f1c != -1) {
                    return -1;
                }
            }
            return tbl[i].item.s;
        }
    }
    return -1;
}
