/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 tiles[0x280];
    u16 palettes[0x20];
} Bank;

typedef struct {
    /* 0x00 */ s32 bank;
    /* 0x04 */ u16 tileFirst;
    /* 0x06 */ u16 tileLast;
    /* 0x08 */ u16 tileNext;
    /* 0x0A */ u16 palFirst;
    /* 0x0C */ u16 palLast;
    /* 0x0E */ u16 palNext;
    /* 0x10 */ u16 id;
    /* 0x14 */ s32 active;
} Range;

extern Bank data_020ad32c[];
extern u16 data_020ad328;
void func_020070c4(u16, void *, u32);

static inline int IsFree(const u16 *tbl, u16 first, u16 last) {
    const u16 *p   = &tbl[first];
    const u16 *end = &tbl[last];
    for (; p <= end; p++) {
        if (*p != 0xFFFF) {
            return 0;
        }
    }
    return 1;
}

static inline void Fill(u16 *tbl, u16 first, u16 last, u16 id) {
    func_020070c4(id, &tbl[first], (last - first + 1) * 2);
}

int func_02021720(Range *self, u16 first, u16 count, s32 idx) {
    Bank *bank = &data_020ad32c[idx];
    u16 palLast;
    u16 palFirst;
    u16 palCount;
    u16 *pal;
    u16 last = first + (count - 1);

    if (IsFree(bank->tiles, first, last)) {
        self->id        = data_020ad328++;
        self->tileFirst = first;
        self->tileLast  = last;
        self->tileNext  = first;
        func_020070c4(self->id, &bank->tiles[first], (last - first + 1) * 2);
    } else {
        return 0;
    }
    palFirst = first / 4;
    palCount = count >> 2;
    pal      = bank->palettes;
    palLast  = palFirst + (palCount - 1);
    if (IsFree(pal, palFirst, palLast)) {
        self->palFirst = palFirst;
        self->palLast  = palLast;
        self->palNext  = palFirst;
        func_020070c4(self->id, &pal[palFirst], (palLast - palFirst + 1) * 2);
    } else {
        return 0;
    }
    self->active = 1;
    self->bank   = idx;
    return 1;
}
