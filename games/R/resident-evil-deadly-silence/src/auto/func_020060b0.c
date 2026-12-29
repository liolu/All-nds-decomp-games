/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef union {
    u16 h[4];
    struct {
        u32 y : 8;
        u32 mode : 2;
        u32 b10 : 6;
        u32 x : 9;
        u32 rs : 5;
        u32 size : 2;
        u32 chr : 10;
        u32 pri : 2;
        u32 pal : 4;
        u32 aff : 16;
    } b;
} Obj;
typedef struct {
    u8 n;
    u8 p1[0x73];
    Obj e[0x80];
} Oam;
typedef struct {
    u8 no;
    u8 b1;
    u8 pri;
    u8 pal;
    u16 chr;
    u16 x;
    u16 y;
    u8 mode;
    u8 rs;
} Param;
void func_020060b0(u16 *src, Oam *oam, Param *prm) {
    Obj *e;
    s32 n;
    s32 i;
    n = *src++;
    if (n != 0) {
        i = oam->n;
        e = &oam->e[i];
        do {
            if (i >= 0x80) {
                break;
            }
            e->h[0] = src[0];
            e->h[1] = src[1];
            e->h[2] = src[2];
            e->b.y += prm->y;
            e->b.x += prm->x;
            e->b.chr += prm->chr;
            e->b.pal += prm->pal;
            e->b.pri += prm->pri;
            if (prm->mode != 0) {
                e->b.mode = prm->mode;
                e->b.rs   = prm->rs;
            }
            src += 3;
            e++;
            i++;
        } while (--n != 0);
        oam->n = i;
    }
}
