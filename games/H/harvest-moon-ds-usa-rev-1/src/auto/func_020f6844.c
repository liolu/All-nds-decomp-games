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
extern u8 *data_021cba20;
s32 func_020b0f20(void);
extern R data_02196c54[];
extern R data_02196cfc[];
extern R data_02196ec4[];
extern R data_02196918[];
extern R data_02196984[];
extern R data_021967d4[];
extern R data_02196834[];
extern R data_021968c4[];
extern R data_02196858[];
extern R data_0219681c[];
extern R data_0219672c[];
extern R data_02196dd4[];
extern R data_0219675c[];
extern R data_02196bc4[];
extern R data_021969c0[];
extern R data_02196b04[];
extern R data_02196b64[];
extern R data_02196948[];
static inline E *get(s32 id) {
    return (E *) (data_021cba20 + 0x170 + 0x6000) + (id - 0x41);
}
s32 func_020f6844(s32 x, s32 y, s32 kind) {
    R *t;
    u8 i;
    switch (kind) {
        case 0x30:
            if (func_020b0f20() == 0) {
                t = data_02196c54;
            } else if (func_020b0f20() == 1) {
                t = data_02196cfc;
            } else if (func_020b0f20() == 2) {
                t = data_02196ec4;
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
                t = data_02196918;
            } else if (((u8 *) e)[1] == 1) {
                t = data_02196984;
            } else {
                return -1;
            }
            break;
        }
        case 0x1D:
            t = data_021967d4;
            break;
        case 0x31:
            t = data_02196834;
            break;
        case 0x32:
            t = data_021968c4;
            break;
        case 0x33:
            t = data_02196858;
            break;
        case 0x38:
            t = data_0219681c;
            break;
        case 0x29:
            t = data_0219672c;
            break;
        case 1:
            t = data_02196dd4;
            break;
        case 0x19:
            t = data_0219675c;
            break;
        case 0x2D:
            t = data_02196bc4;
            break;
        case 0x2E:
            t = data_021969c0;
            break;
        case 0x36:
            t = data_02196b04;
            break;
        case 0x35:
            t = data_02196b64;
            break;
        case 9:
            t = data_02196948;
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
