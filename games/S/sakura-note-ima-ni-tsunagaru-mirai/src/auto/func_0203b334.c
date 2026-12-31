/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad_00[8];
    u8 *cell;
    void *pal;
} Res;

typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
} Ent;

Ent *func_0203c228(void *self, s32 id);
Res *func_0203c074(void *self);
s32 func_0201be30(void);
void func_0201bdfc(s32 v);
void func_0201be20(s32 v);
void *func_020198ac(void *res, s32 n);
void *func_020198f8(void *res, s32 n);
void func_0201be0c(void);
void func_0201be40(s16 x, s32 y, s32 z, u32 *oam, void *cell, void *chr, void *pal);
void func_0201c090(s16 x, s32 y, s32 z, u32 *oam, void *cell, void *chr, void *pal, void *ext);
extern u8 data_021bc554[];
extern u8 data_021bc584[];

void func_0203b334(u32 *oam, s32 id) {
    Ent *ent = func_0203c228(data_021bc554, id);
    Res *res = func_0203c074(data_021bc554);
    s32 old = func_0201be30();
    u8 *cell;
    void *pal;
    void *chr;
    void *pltt;
    s16 x;
    s32 y;

    func_0201bdfc(1);
    func_0201be20(ent->unk_18);
    *(volatile u32 *) 0x04000444 = 0;
    cell = res->cell + 0xC;
    pltt = res->pal;
    chr = func_020198ac(res->cell, 0);
    pal = func_020198f8(pltt, 0);
    x = (*oam & 0x01FF0000) >> 16;
    y = *oam & 0xFF;
    *(volatile u32 *) 0x04000454 = 0;
    if (id != 0xFFFE) {
        func_0201c090(x, y, -1, oam, cell, chr, pal, data_021bc584);
    } else {
        func_0201be40(x, y, -1, oam, cell, chr, pal);
    }
    *(volatile u32 *) 0x04000448 = 1;
    func_0201be20(old);
    func_0201bdfc(0);
    func_0201be0c();
}
