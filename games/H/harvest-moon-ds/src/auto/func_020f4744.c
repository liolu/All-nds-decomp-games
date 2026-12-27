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
extern Game *data_021c8c5c;
extern s32 func_020aae40(s32);
extern s32 func_020b0174(void);
extern s32 func_02100a8c(void);
extern s32 func_02100aa4(void);
extern Spot data_02193964[];
extern Spot data_02193994[];
extern Spot data_021939ac[];
extern Spot data_021939d0[];
extern Spot data_021939f4[];
extern Spot data_02193a18[];
extern Spot data_02193a30[];
extern Spot data_02193a48[];
extern Spot data_02193b38[];
extern Spot data_02193b98[];
extern Spot data_02193bf8[];
extern Spot data_02193c34[];
extern Spot data_02193c4c[];
extern Spot data_02193cdc[];
extern Spot data_02193d18[];
extern Spot data_02193d78[];
extern Spot data_02193dd8[];
extern Spot data_02193e80[];
extern Spot data_02193f58[];
extern Spot data_02194060[];
extern Spot data_0219409c[];
extern Spot data_021940c0[];
extern Spot data_021940d8[];
extern Spot data_021940f0[];
extern Spot data_02194108[];
extern Spot data_02194120[];
extern Spot data_02194138[];
extern Spot data_02194150[];
extern Spot data_02194174[];
extern Spot data_021941bc[];
extern Spot data_021941ec[];
extern Spot data_02194204[];

static inline u8 EntType(s32 k) {
    s32 i = k - 0x41;
    return data_021c8c5c->ent[i].type;
}

s32 func_020f4744(s32 x, s32 y, s32 kind) {
    Spot *tbl;
    u8 i;
    if (kind == 1) {
        tbl = data_02193b38;
        for (i = 0;; i++) {
            Spot *s = &tbl[i];
            if (s->item.s == -1) {
                break;
            }
            if (x >= s->x0 << 8 && x <= s->x1 << 8 && y >= s->y0 << 8 && y <= s->y1 << 8) {
                return s->item.s;
            }
        }
        tbl = data_02193b98;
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
            if (func_020b0174() == 0) {
                tbl = data_02193dd8;
            } else if (func_020b0174() == 1) {
                tbl = data_02193e80;
            } else if (func_020b0174() == 2) {
                tbl = data_02193f58;
            }
            break;
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71: {
            Ent *e = data_021c8c5c->ent + (kind - 0x41);
            u8 v   = e->type;
            if (v == 1) {
                tbl = data_02193964;
            } else if (v == 2) {
                tbl = data_02193bf8;
            } else {
                return -1;
            }
            break;
        }
        case 29:
            tbl = data_02193994;
            break;
        case 49:
            tbl = data_021939ac;
            break;
        case 50:
            tbl = data_021939d0;
            break;
        case 51:
            tbl = data_021939f4;
            break;
        case 56:
            tbl = data_02193a18;
            break;
        case 41:
            tbl = data_02193a30;
            break;
        case 1:
            tbl = data_02193a48;
            break;
        case 25:
            tbl = data_02193c34;
            break;
        case 45:
            tbl = data_02193c4c;
            break;
        case 46:
            tbl = data_02193cdc;
            break;
        case 54:
            tbl = data_02193d18;
            break;
        case 53:
            tbl = data_02193d78;
            break;
        case 9:
            tbl = data_02194060;
            break;
        case 3:
            tbl = data_021940c0;
            break;
        case 34:
            tbl = data_021940d8;
            break;
        case 22:
            tbl = data_021940f0;
            break;
        case 36:
            tbl = data_02194108;
            break;
        case 37:
            tbl = data_02194120;
            break;
        case 0:
            tbl = data_02194138;
            break;
        case 2:
            tbl = data_02194150;
            break;
        case 6:
            tbl = data_02194174;
            break;
        case 4:
            tbl = data_021941bc;
            break;
        case 7:
            tbl = data_021941ec;
            break;
        case 5:
            tbl = data_02194204;
            break;
        case 64:
            if (func_02100a8c() == 2 && func_02100aa4() == 0xFF) {
                tbl = data_0219409c;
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
            if (kind == 29 && data_021c8c5c->fFE1 == 2 && func_020aae40(0x8E) == 0) {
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
            if (tbl[i].item.s == 0x8E && func_020aae40(0x8E) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x91 && func_020aae40(0x91) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x92 && func_020aae40(0x92) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x93 && func_020aae40(0x93) != 0) {
                return -1;
            }
            if (tbl[i].item.s == 0x49 && func_020aae40(0x49) != 0) {
                return -1;
            }
            if (tbl[i].item.u - 0x283 <= 1) {
                if (data_021c8c5c->f18 != 8 || data_021c8c5c->f1c != -1) {
                    return -1;
                }
            }
            return tbl[i].item.s;
        }
    }
    return -1;
}
