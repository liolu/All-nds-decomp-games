/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern char data_0217f4ac[];
extern char data_021939e0[];
extern s32 data_0215c0b4[];
extern s8 *data_021cba20;
void func_020c8d54(void *);
void func_020c8d64(void *, void *);
void func_020c8e94(void *, s32, s32);
void func_020c8e80(void *, s32, s32);
void func_020c8ddc(void *);
void func_021436e0(void *, s32);
void func_02141894(void *, s32, s32);
void func_02141a14(void *, s32, s32);
s32 func_02141528(void);
s32 func_021414b8(void);
void func_020a1ce0(void *, s32);
void func_020a2074(s32, s32);
void func_020a1c00(s32, s32, s32);
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
typedef struct {
    u8 p[0x11];
    u8 v : 6;
    u8 r : 2;
    u8 p2[6];
} E;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
static inline void setofs(vu32 *reg, int h, int v) {
    *reg = ((h << 0) & 0x1FF) | ((v << 16) & 0x1FF0000);
}
void func_02090508(s8 *self) {
    F f;
    F g;
    char *name;
    if (*(u8 *) (self + 0x1D88) == 1) {
        *(vu16 *) 0x04001052 = 0x808;
    }
    setofs((vu32 *) 0x04001010, 0, *(s16 *) (self + 0x1D00 + 0x8A));
    func_021436e0(self + 0xBE + 0x1D00, 0x1000);
    func_02141894(self + 0xBE + 0x1D00, 0, 0x1000);
    func_021436e0(self + 0xBE + 0x2D00, 0x600);
    func_02141a14(self + 0xBE + 0x2D00, 0, 0x600);
    if (*(s16 *) (self + 0x1D00 + 0x8A) != 0x40) {
        return;
    }
    name = data_021939e0;
    f.vt = data_0217f4ac;
    func_020c8d54(&f);
    func_020c8d64(&f, name);
    func_020c8e94(&f, data_0215c0b4[*(s16 *) (self + 0x93D4) * 2], 0);
    {
        s32 u = func_02141528();
        func_020c8e80(&f, data_0215c0b4[*(s16 *) (self + 0x93D4) * 2 + 1], u);
    }
    func_020a1ce0(self + 0xBE + 0x2D00, 5);
    if (*(s16 *) (self + 0x93D4) == 0x11) {
        g.vt = data_0217f4ac;
        func_020c8d54(&g);
        func_020c8d64(&g, data_021939e0);
        func_020c8e94(&g, 0x138000, 0);
        {
            s32 p = func_021414b8();
            func_020c8e80(&g, 0x6000, p);
        }
        {
            s32 h = *(s32 *) (self + 0x93D0);
            if (h != -1) {
                E *e  = (E *) (data_021cba20 + 0x2AC + 0x5C00) + (h - 0x37);
                s32 q = func_021414b8();
                func_020a2074(e->v, q);
            }
        }
        func_020a1c00(1, 5, 0);
        g.vt = data_0217f4ac;
        func_020c8ddc(&g);
    }
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
}
