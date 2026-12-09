/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x34c];
    u8 pal[2][8];
} ShipW;

typedef struct {
    u8 plt[0x29a];
    u16 mask;
    u8 pad29c[0x4b0 - 0x29c];
} Rec;

typedef struct {
    u8 pad[0x368];
    Rec r[2];
} Scr;

extern Scr *data_ov000_0204d46c;
extern ShipW *data_ov109_020e54c0;
extern u8 *ReadShipsFile(s32, s32, s32 *);
extern void func_0200efec(void);
extern s32 SearchCanUseObjPalNo(u16, u16);
extern void func_0200c580(void *, s32, s32);
extern void func_0200c518(void *, s32, s32);
extern void func_02010e68(void *, void *, s32);
extern void func_0200f8d4(s32, s32, void *);

void IconPalTransInShip(s32 a, s32 b, s32 c) {
    s32 len;
    s32 pal;
    u8 *buf;
    u16 i;

    buf = ReadShipsFile(0, a, &len);
    func_0200efec();
    pal                            = SearchCanUseObjPalNo(len / 32, b);
    data_ov109_020e54c0->pal[b][c] = pal;
    for (i = 0; i < len / 32; i++) {
        data_ov000_0204d46c->r[b].mask |= 1 << (pal + i);
    }
    if (b == 0) {
        func_0200c580(buf, pal << 5, len);
    } else {
        func_0200c518(buf, pal << 5, len);
    }
    func_02010e68(buf, data_ov000_0204d46c->r[b].plt + pal * 32, len);
    if (buf != NULL) {
        func_0200f8d4(0, -1, buf);
    }
}
