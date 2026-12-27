#include "m2c.h"
typedef struct {
    u16 x0;
    u16 y0;
    u16 x1;
    u16 y1;
    s32 val;
} R;
typedef struct {
    u8 pad;
    u8 type;
    u8 pad2[6];
} E;
extern u8 *data_021c0e20;
s32 func_020a6044(void);
extern R data_0218bb1c[];
extern R data_0218bbb8[];
extern R data_0218bd74[];
extern R data_0218b7e0[];
extern R data_0218b84c[];
extern R data_0218b69c[];
extern R data_0218b6fc[];
extern R data_0218b78c[];
extern R data_0218b720[];
extern R data_0218b6e4[];
extern R data_0218b5f4[];
extern R data_0218bc84[];
extern R data_0218b624[];
extern R data_0218ba8c[];
extern R data_0218b888[];
extern R data_0218b9cc[];
extern R data_0218ba2c[];
extern R data_0218b810[];
static inline E *get(s32 id) {
    return (E *) (data_021c0e20 + 0x170 + 0x6000) + (id - 0x41);
}
s32 func_020eb8bc(s32 x, s32 y, s32 kind) {
    R *t;
    u8 i;
    switch (kind) {
        case 0x30:
            if (func_020a6044() == 0) {
                t = data_0218bb1c;
            } else if (func_020a6044() == 1) {
                t = data_0218bbb8;
            } else if (func_020a6044() == 2) {
                t = data_0218bd74;
            }
            break;
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47: {
            E *e = get(kind);
            if (e[0].type == 1) {
                t = data_0218b7e0;
            } else if (((u8 *) e)[1] == 1) {
                t = data_0218b84c;
            } else {
                return -1;
            }
            break;
        }
        case 0x1D:
            t = data_0218b69c;
            break;
        case 0x31:
            t = data_0218b6fc;
            break;
        case 0x32:
            t = data_0218b78c;
            break;
        case 0x33:
            t = data_0218b720;
            break;
        case 0x38:
            t = data_0218b6e4;
            break;
        case 0x29:
            t = data_0218b5f4;
            break;
        case 1:
            t = data_0218bc84;
            break;
        case 0x19:
            t = data_0218b624;
            break;
        case 0x2D:
            t = data_0218ba8c;
            break;
        case 0x2E:
            t = data_0218b888;
            break;
        case 0x36:
            t = data_0218b9cc;
            break;
        case 0x35:
            t = data_0218ba2c;
            break;
        case 9:
            t = data_0218b810;
            break;
        default:
            return -1;
    }
    for (i = 0;; i++) {
        if (t[i].val == -1) {
            return (s8) t[i].val;
        }
        if (x >= t[i].x0 << 8 && x <= t[i].x1 << 8 && y >= t[i].y0 << 8 && y <= t[i].y1 << 8) {
            return (s8) i;
        }
    }
}
