/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u16 unk0;
    s16 unk2;
    u8 variant;
    u8 unk5;
    u8 type;
    u8 unk7;
} Attack;

typedef struct {
    s8 v[8][2];
} Offsets;

typedef struct {
    s16 m[3][3];
    Vec trans;
} Matrix;

void func_02018260(s32, s32, s32, s32, Matrix *, Vec *, s32);
void func_020182f0(s32, s32, s32, Matrix *, Vec *, s32);
void func_0207ca38(Vec *, s32);
void func_0207cac8(s32, u8);
void func_0207cb3c(Vec *);
void func_0207cd2c(s32, s32);
void func_0207cdcc(Vec *, s32);
s32 func_02083c20(u8);
void func_02086580(s32);
void func_0208e2c4(s32);
void func_02091bd0(u32, Vec *);
extern Offsets data_0212e3a0;

/* Shows the effect of a hit. */
s32 func_02086820(Vec *pos, Attack *attack, u8 kind, u8 strong) {
    s32 ret   = 0;
    s32 blood = 0;
    u32 sound = 0xFF;

    switch (attack->type) {
        case 0:
            break;
        case 12:
            func_02086580(3);
            func_0207cd2c(2, 1);
            func_0207cb3c(pos);
            sound = 7;
            break;
        case 13:
            func_02086580(3);
            func_0207cd2c(6, 1);
            sound = 9;
            break;
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
            func_0207cdcc(pos, attack->type - 14);
            func_02086580(5);
            func_0207cd2c(0, 1);
            sound = 0x1A;
            break;
        case 20:
            func_0207cdcc(pos, attack->type - 14);
            func_0207cdcc(pos, attack->type - 13);
            func_02086580(7);
            func_0207cd2c(3, 1);
            sound = 0x47;
            break;
        case 21:
            func_020182f0(0, 0, 0, (Matrix *) data_027e007c, pos, 0);
        case 22:
            func_0207cac8(0, attack->variant);
            func_02086580(3);
            func_0207cd2c(7, 1);
            sound = 0x28;
            break;
        case 23:
            func_0207cac8(0, attack->variant);
            func_02086580(3);
            func_0207cd2c(5, 1);
            ret = 2;
            break;
        case 24:
            if (kind == 0x12) {
                func_0207cac8(1, attack->variant);
                func_0207cac8(2, attack->variant);
                func_02086580(15);
                func_0207cd2c(4, 1);
            } else {
                func_02018260(func_02083c20(kind), 0, 0, 0, (Matrix *) data_027e007c, pos, 0);
            }
            break;
        case 25:
            func_0207cac8(1, attack->variant);
            func_02086580(15);
            func_0207cd2c(8, 1);
            sound = 0x50;
            break;
        case 10:
            sound = 9;
            func_0208e2c4(2);
            break;
        case 11:
            sound = 0x35;
            func_0208e2c4(3);
            ret = 4;
            break;
        case 1:
            blood = 1;
            sound = 2;
            break;
        default:
            blood = 1;
            sound = 1;
            break;
    }
    if (blood) {
        if (kind == 4) {
            if (strong) {
                func_02018260(func_02083c20(kind), 0, 0, 0, (Matrix *) data_027e007c, pos, 0);
            } else {
                func_0207ca38(pos, attack->type - 1);
                sound = 0x4D;
                func_02086580(3);
                ret = 1;
            }
        } else if (strong) {
            Vec p           = *pos;
            Offsets offsets = data_0212e3a0;

            switch (attack->type) {
                case 1:
                    p.x -= 0x180;
                    break;
                case 10:
                case 11:
                    break;
                default:
                    p.y += offsets.v[attack->type - 2][0] * 0x180;
                    p.z += offsets.v[attack->type - 2][1] * 0x180;
                    break;
            }
            if (p.z < pos->z) {
                p.z -= 0x80;
                func_02018260(func_02083c20(kind), 0, 0, 0, (Matrix *) data_027e007c, &p, 0);
                p = *pos;
                p.z += 0x80;
                func_02018260(func_02083c20(kind), 0, 0, 0, (Matrix *) data_027e007c, &p, 0);
            } else {
                p.z += 0x80;
                func_02018260(func_02083c20(kind), 0, 0, 0, (Matrix *) data_027e007c, &p, 0);
                p = *pos;
                p.z -= 0x80;
                func_02018260(func_02083c20(kind), 0, 0, 0, (Matrix *) data_027e007c, &p, 0);
            }
            func_02086580(5);
            sound = 3;
        } else {
            func_02018260(func_02083c20(kind), 0, 0, 0, (Matrix *) data_027e007c, pos, 0);
        }
    }
    if (sound < 0x51) {
        func_02091bd0(sound, pos);
    }
    return ret;
}
