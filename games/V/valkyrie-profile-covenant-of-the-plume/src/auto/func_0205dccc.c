/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 lo : 4;
    u8 b4 : 1;
    u8 hi : 3;
} Flags;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_02001108(Vec3 *v);

s32 func_0205dccc(void *arg0) {
    Vec3 v;
    s32 a;
    s32 b;
    s32 d;
    s32 t1;
    s32 t2;
    s32 t3;

    Flags *fl;

    fl = (Flags *) ((u8 *) arg0 + 0xE5);
    if (fl->b4 != 0) {
        return (s32) ((u8 *) arg0 + 0xC8);
    }
    fl->b4                       = 1;
    t3                           = M2C_FIELD(arg0, s32 *, 0x64);
    t2                           = M2C_FIELD(arg0, s32 *, 0x54);
    t1                           = M2C_FIELD(arg0, s32 *, 0x44);
    v.x                          = t1;
    v.y                          = t2;
    v.z                          = t3;
    a                            = func_02001108(&v);
    M2C_FIELD(arg0, s32 *, 0xC8) = a;
    t3                           = M2C_FIELD(arg0, s32 *, 0x68);
    t2                           = M2C_FIELD(arg0, s32 *, 0x58);
    t1                           = M2C_FIELD(arg0, s32 *, 0x48);
    v.x                          = t1;
    v.y                          = t2;
    v.z                          = t3;
    b                            = func_02001108(&v);
    M2C_FIELD(arg0, s32 *, 0xCC) = b;
    d                            = a - b;
    if (d < 0) {
        d = -d;
    }
    if (d < 0x14) {
        t3                           = M2C_FIELD(arg0, s32 *, 0x6C);
        t2                           = M2C_FIELD(arg0, s32 *, 0x5C);
        t1                           = M2C_FIELD(arg0, s32 *, 0x4C);
        v.x                          = t1;
        v.y                          = t2;
        v.z                          = t3;
        d                            = func_02001108(&v);
        M2C_FIELD(arg0, s32 *, 0xD0) = d;
        d                            = a - d;
        if (d < 0) {
            d = -d;
        }
        if (d < 0x14) {
            d = a - 0x1000;
            if (d < 0) {
                d = -d;
            }
            if (d < 0x14) {
                M2C_FIELD(arg0, s8 *, 0xE4) = 0;
            } else {
                M2C_FIELD(arg0, s8 *, 0xE4) = 1;
            }
        } else {
            M2C_FIELD(arg0, s8 *, 0xE4) = 2;
        }
    } else {
        t3                           = M2C_FIELD(arg0, s32 *, 0x6C);
        t2                           = M2C_FIELD(arg0, s32 *, 0x5C);
        t1                           = M2C_FIELD(arg0, s32 *, 0x4C);
        v.x                          = t1;
        v.y                          = t2;
        v.z                          = t3;
        M2C_FIELD(arg0, s32 *, 0xD0) = func_02001108(&v);
        M2C_FIELD(arg0, s8 *, 0xE4)  = 2;
    }
    return (s32) ((u8 *) arg0 + 0xC8);
}
