/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
typedef struct {
    u16 *data;
    u16 base;
} Cell;
typedef struct {
    u8 n;
    u8 p1[3];
    Cell cell[14];
    u16 e[0x80][4];
} Oam;
extern Oam data_0213d1c0;
extern Oam data_0213d634;
void func_020060b0(u16 *, Oam *, Param *);
void func_020061f4(s32 id, Param *prm) {
    Param q;
    Oam *oam;
    Cell *c;
    if (((id >> 7) & 1) == 0) {
        oam = &data_0213d1c0;
    } else {
        oam = &data_0213d634;
    }
    c = &oam->cell[id & 0xF];
    if (c->data != NULL) {
        q = *prm;
        q.chr += c->base;
        if (c->data != NULL && (u32) c->data[0] >> 1 > prm->no) {
            func_020060b0((u16 *) ((u8 *) &c->data[prm->no] + c->data[prm->no]), oam, &q);
        }
    }
}
