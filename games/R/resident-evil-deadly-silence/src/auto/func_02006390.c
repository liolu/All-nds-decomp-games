/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    void *data;
    u16 base;
    u16 num;
} Cell;
typedef struct {
    u8 n;
    u8 p1[3];
    Cell cell[14];
} Oam;
extern Oam data_0213d1c0;
extern Oam data_0213d634;
void func_02070438(void *);
typedef struct {
    void *data;
    s32 b;
} C2;
void func_02006390(s32 id) {
    Oam *oam;
    C2 *c;
    void *v;
    if (((id >> 7) & 1) == 0) {
        oam = &data_0213d1c0;
    } else {
        oam = &data_0213d634;
    }
    c       = (C2 *) &oam->cell[id & 0xF];
    v       = c->data;
    c->data = NULL;
    c->b    = 0;
    func_02070438(v);
}
