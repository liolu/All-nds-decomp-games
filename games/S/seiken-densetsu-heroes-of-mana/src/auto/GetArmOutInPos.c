/* compiler: 2.0/sp1p5 -profile -flag no-opt_addtogetherconstantpartsoftreeexpressions */
#include "m2c.h"

typedef struct ArmObj {
    u32 flags;
    u8 pad4[0x3c];
    s32 x;
    s32 y;
    s32 z;
    s32 w;
    u8 pad50[0x3a];
    u16 a;
    u16 pad8c;
    s16 b;
} ArmObj;

typedef struct Cam {
    u8 pad[0x1e0];
    s32 rotA;
    s32 rotB;
} Cam;

extern Cam *data_ov000_0204d468;
extern s16 data_02032b88;
void func_020084e8(void *, s32, s32);
void func_02008504(void *, s32, s32);
void func_02008520(void *, void *, void *);

void GetArmOutInPos(ArmObj *o, s32 mode, s32 *out) {
    s32 v[3];
    s32 r[3];
    s32 m[9];
    u32 t;
    s32 i;

    out[0] = o->x / 16;
    out[2] = o->z / 16;
    out[1] = (o->y + o->w) / 16;
    switch (mode) {
        case 0:
            out[1] = o->y / 16;
            return;
        case 3:
            out[1] += ((o->b - (o->a >> 1)) << 9) / 16;
        case 2:
            t = (o->flags << 21) >> 30;
            switch (t & 3) {
                case 0:
                    out[2] = (o->z + 0x4000) / 16;
                    break;
                case 1:
                    out[0] = (o->x - 0x4000) / 16;
                    break;
                case 2:
                    out[2] = (o->z - 0x4000) / 16;
                    break;
                case 3:
                default:
                    out[0] = (o->x + 0x4000) / 16;
                    break;
            }
            return;
        case 1:
        case 4:
        default:
            out[1] = 0;
            out[1] = (o->y + o->w) / 16;
            i      = (u16) ((data_ov000_0204d468->rotB << 16) / 1200) >> 4;
            i *= 2;
            func_020084e8(m, *(&data_02032b88 + i), *(&data_02032b88 + (i + 1)));
            v[0] = 0;
            if (mode == 4) {
                v[1] = ((o->b - (o->a >> 2)) << 9) / 16;
            } else {
                v[1] = ((o->b - (o->a >> 1)) << 9) / 16;
            }
            v[2] = 0;
            func_02008520(v, m, r);
            i = (u16) (((-data_ov000_0204d468->rotA) << 16) / 1200) >> 4;
            i *= 2;
            func_02008504(m, *(&data_02032b88 + i), *(&data_02032b88 + (i + 1)));
            func_02008520(r, m, v);
            out[0] += v[0];
            out[1] += v[1];
            out[2] += v[2];
            break;
    }
}
