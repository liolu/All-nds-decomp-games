/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern char data_02169800[];
extern char data_02174a70[];
extern s32 data_02144758[];
extern s8 *data_021cf9ac;
void func_020b09e4(void *);
void func_020b09f4(void *, void *);
void func_020b0b24(void *, s32, s32);
void func_020b0b10(void *, s32, s32);
void func_020b0a6c(void *);
void func_0212cb88(void *, s32);
void func_0212ae4c(void *, s32, s32);
void func_0212afcc(void *, s32, s32);
s32 func_0212aae0(void);
s32 func_0212aa70(void);
void func_020897ec(void *, s32);
void func_02089b80(s32, s32);
void func_0208970c(s32, s32, s32);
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
void func_020780b4(s8 *self) {
    F f;
    F g;
    char *name;
    if (*(u8 *) (self + 0x1D88) == 1) {
        *(vu16 *) 0x04001052 = 0x808;
    }
    setofs((vu32 *) 0x04001010, 0, *(s16 *) (self + 0x1D00 + 0x8A));
    func_0212cb88(self + 0xBE + 0x1D00, 0x1000);
    func_0212ae4c(self + 0xBE + 0x1D00, 0, 0x1000);
    func_0212cb88(self + 0xBE + 0x2D00, 0x600);
    func_0212afcc(self + 0xBE + 0x2D00, 0, 0x600);
    if (*(s16 *) (self + 0x1D00 + 0x8A) != 0x40) {
        return;
    }
    name = data_02174a70;
    f.vt = data_02169800;
    func_020b09e4(&f);
    func_020b09f4(&f, name);
    func_020b0b24(&f, data_02144758[*(s16 *) (self + 0x93D4) * 2], 0);
    {
        s32 u = func_0212aae0();
        func_020b0b10(&f, data_02144758[*(s16 *) (self + 0x93D4) * 2 + 1], u);
    }
    func_020897ec(self + 0xBE + 0x2D00, 5);
    if (*(s16 *) (self + 0x93D4) == 0x11) {
        g.vt = data_02169800;
        func_020b09e4(&g);
        func_020b09f4(&g, data_02174a70);
        func_020b0b24(&g, 0x110000, 0);
        {
            s32 p = func_0212aa70();
            func_020b0b10(&g, 0x6000, p);
        }
        {
            s32 h = *(s32 *) (self + 0x93D0);
            if (h != -1) {
                E *e  = (E *) (data_021cf9ac + 0x33c + 0x5C00) + (h - 0x38);
                s32 q = func_0212aa70();
                func_02089b80(e->v, q);
            }
        }
        func_0208970c(1, 5, 0);
        g.vt = data_02169800;
        func_020b0a6c(&g);
    }
    f.vt = data_02169800;
    func_020b0a6c(&f);
}
