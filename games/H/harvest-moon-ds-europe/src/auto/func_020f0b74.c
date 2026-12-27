#include "m2c.h"
typedef struct {
    u8 w;
    u8 h;
    u16 id;
    u8 a;
    u8 b;
} E;
typedef struct {
    u8 pad0;
    u8 type;
    u8 x;
    u8 y;
    u8 pad[4];
} F;
extern E data_0215659c[];
extern u8 *data_021c0e20;
void func_020c0870(s32, s32);
s32 func_020ee4fc(void *, s32, s32, s32);
void func_020ee724(void *, s32, s32, u16);
void func_020efb34(void *, u16);
typedef enum {
    ID_FIRST = 0x41,
    ID_LAST  = 0x100
} Id;
static inline F *getf(Id i) {
    return (F *) (data_021c0e20 + 0x170 + 0x6000) + (i - 0x41);
}
void func_020f0b74(s32 *self, u32 n, s32 flag) {
    E *e;
    s32 idx;
    s32 w, h;
    u16 id;
    s32 odd;
    if (n >= 0x54) {
        return;
    }
    idx = (s32) n >> 1;
    e   = &data_0215659c[idx];
    odd = n & 1;
    if (odd == 0) {
        if (e->a != self[1]) {
            return;
        }
    } else {
        if (e->b != self[1]) {
            return;
        }
    }
    w  = e->w;
    h  = e->h;
    id = e->id;
    if (w == 2) {
        func_020efb34(self, id + (flag ? 1 : 0));
        func_020c0870(flag ? 0xC1 : 0xC2, 2);
        return;
    }
    if (w == 1) {
        if (idx == 0xB) {
            u8 *p = data_021c0e20 + 0x1ec + 0x6000;
            w     = p[0x12] * 2 + 2;
            h     = p[0x13] * 2 + 4;
        } else if (idx == 0xC) {
            u8 *p = data_021c0e20 + 0x1ec + 0x6000;
            w     = p[0x16] * 2 + 2;
            h     = p[0x17] * 2 + 4;
        } else {
            F *p  = getf((Id) (idx + 0x34));
            s32 x = p->x * 2;
            s32 y = p->y * 2;
            if (p->type == 1) {
                w  = x + 4;
                h  = y + 6;
                id = 0x1C;
            } else {
                w  = x + 3;
                h  = y + 6;
                id = 0x16;
            }
        }
    }
    if (odd != 0 || func_020ee4fc(self, (w + 2) << 11, (h + 2) << 11, 0x800) != 0) {
        func_020c0870(flag ? 0xC1 : 0xC2, 2);
    }
    if (odd == 0) {
        func_020ee724(self, w, h, id + (flag ? 1 : 0));
    }
}
