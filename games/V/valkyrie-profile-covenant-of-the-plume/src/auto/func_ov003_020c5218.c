/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0206b0c0(void *, u16, s32, s32);
void func_0206b198(void *, u16, s32);
void func_ov003_020be930(void *);
extern M2C_UNK data_020bc9f0;

typedef struct {
    u8 pad[0x68];
    u16 v[1];
} Tab;

void func_ov003_020c5218(void *arg0, s32 arg1) {
    u8 *self = arg0;
    void *d  = &data_020bc9f0;
    u16 val;
    Tab *tab = *(Tab **) (*(u8 **) (self + 0x2C) + 0x120);
    s32 idx  = *(s32 *) (self + 0x7C);

    if (tab->v[idx] != 0) {
        func_0206b0c0(d, tab->v[idx], 1, 2);
    }
    val = (u16) * (s32 *) (self + 0x80);
    if (val != 0) {
        func_0206b198(d, val, 1);
    }
    tab->v[idx] = val;
    func_ov003_020be930(*(void **) (self + 0x2C));
    {
        u8 *obj             = *(u8 **) (self + 0x2C);
        s32 x               = *(s32 *) (obj + 0x11C);
        u8 *b               = *(u8 **) (obj + 0x1C);
        *(s8 *) (b + 0x2DF) = 0;
        *(s8 *) (b + 0x2DA) = (s8) x;
        *(s8 *) (b + 0x2D8) = 2;
    }
}
