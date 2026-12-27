/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02067734();
void func_ov002_020e4704();
void func_02066b04();
void func_ov002_020c7730();
s32 func_ov002_020e4734();
void func_ov002_020ce7a0();
typedef struct {
    u8 p[0x4A54];
    s32 a54;
    u8 p2[0xC];
    s32 mode;
    s32 prev;
} World;
typedef struct {
    u8 p[0xA54];
    s32 a54;
    u8 p2[0xC];
    s32 mode;
    s32 prev;
} G;
extern G data_020bcc00;

static inline void PSet(s32 *c, s32 m) {
    data_020bcc00.prev = *c;
    *c                 = m;
}
static inline void PSet2(s32 *c, s32 m) {
    c[1] = *c;
    *c   = m;
}
static inline void PSet3(s32 *c, s32 *p, s32 m) {
    *p = *c;
    *c = m;
}
static inline s32 Exch(s32 *c, s32 m) {
    s32 o = *c;
    *c    = m;
    return o;
}
static inline void ISet(s32 c, s32 m) {
    data_020bcc00.prev = *(s32 *) c;
    *(s32 *) c         = m;
}
static inline void WSet(World *w, s32 m) {
    w->prev = w->mode;
    w->mode = m;
}
static inline s32 WNext(World *w) {
    return w->prev == 4 ? 4 : 0;
}
static inline void WBack(World *w) {
    WSet(w, w->prev == 4 ? 4 : 0);
}
static inline void WBack2(World *w) {
    s32 m = w->prev == 4 ? 4 : 0;
    WSet(w, m);
}
static inline void WBack3(World *w) {
    s32 m   = w->prev == 4 ? 4 : 0;
    w->prev = w->mode;
    w->mode = m;
}
static inline void SetMode(s32 m) {
    data_020bcc00.prev = data_020bcc00.mode;
    data_020bcc00.mode = m;
}
static inline s32 Next(void) {
    return data_020bcc00.prev == 4 ? 4 : 0;
}
void func_ov002_020cae58(void *arg0) {
    s32 temp_r0_4;
    s32 temp_r5;
    s32 var_r1;
    s32 var_r5;
    s32 var_r5_2;
    u16 temp_r0_2;
    u32 temp_r0;
    void *temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x108) - 0x57;
    switch (temp_r0) {
        case 0:
            func_02067734(0x3C);
            M2C_FIELD(arg0, u16 *, 0xFE)  = 0U;
            M2C_FIELD(arg0, s32 *, 0x108) = 0x58;
        /* fallthrough */
        case 1:
            temp_r0_2 = M2C_FIELD(arg0, u16 *, 0xFE);
            if ((u32) temp_r0_2 <= 0xFU) {
                M2C_FIELD(arg0, u16 *, 0xFE) = (u16) (temp_r0_2 + 1);
                return;
            }
            func_ov002_020e4704(M2C_FIELD(arg0, s32 *, 0x40), 7, 0);
            M2C_FIELD(arg0, u16 *, 0xFE)  = 0U;
            M2C_FIELD(arg0, s32 *, 0x108) = 0x59;
            return;
        case 2:
            M2C_FIELD(arg0, u16 *, 0xFE) = (u16) (M2C_FIELD(arg0, u16 *, 0xFE) + 1);
            if (M2C_FIELD(arg0, u16 *, 0xFE) == 0x20) {
                temp_r5 = data_020bcc00.a54;
                func_02066b04(temp_r5, 0, -0x10, 0x1E);
                func_02066b04(temp_r5, 1, -0x10, 0x1E);
                func_ov002_020c7730(arg0, 1, 0, 0);
                func_ov002_020c7730(arg0, 0, 0, 0);
            }
            if (func_ov002_020e4734(M2C_FIELD(arg0, s32 *, 0x40)) != 1) {
                return;
            }
            var_r1 = 0x35;
            do {
                temp_r0_3 = arg0 + var_r1;
                var_r1 += 1;
                M2C_FIELD(temp_r0_3, s8 *, 0x228) = 0;
            } while (var_r1 < 0x3A);
            for (var_r5 = 0; var_r5 < 4; var_r5 += 1) {
                temp_r0_4 = ((struct {
                                u8 p[0xC78];
                                s32 v[1];
                            } *) (arg0))
                                ->v[var_r5];
                if (temp_r0_4 != 0) {
                    func_ov002_020ce7a0(temp_r0_4);
                }
            }
            M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00);
            M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00);
            M2C_FIELD(arg0, s32 *, 0x108)                 = 0x5A;
            return;
        case 3:
            if (M2C_FIELD(data_020bcc00.a54, u8 *, 0x2A) == 0) {
                return;
            }
            ISet((int) &data_020bcc00.mode, data_020bcc00.prev == 4 ? 4 : 0);
            M2C_FIELD(arg0, s32 *, 0x104) = (s32) M2C_FIELD(arg0, s32 *, 0x100);
            M2C_FIELD(arg0, s32 *, 0x100) = 0;
            M2C_FIELD(arg0, s32 *, 0x108) = 0;
            M2C_FIELD(arg0, u16 *, 0xFE)  = 0U;
            M2C_FIELD(arg0, s8 *, 0xFC)   = 1;
            return;
    }
}
