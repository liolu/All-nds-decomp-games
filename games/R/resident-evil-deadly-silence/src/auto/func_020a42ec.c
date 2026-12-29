/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_021213fc[];

typedef struct {
    u8 frame;
    u8 unk_01;
    u8 priority;
    u8 palette;
    s16 flags;
    s16 x;
    s16 y;
} Loc;
typedef struct {
    u8 x, y;
    u8 pad[2];
} Pos;
typedef struct {
    u8 wait;
    s8 direction;
    u8 flags;
} Cursor;
typedef struct {
    u8 pad[0x25];
    u8 row;
    u8 unk_26[0x26];
    Cursor *cursor;
} Menu;
typedef struct {
    u8 pad[3];
    u8 language;
    u8 unk_04[4];
    u8 f8;
} Config;

void func_020062ac(s32, Loc *);
void func_020a4104(void);
extern Config data_0213ad48;
extern Menu data_0213b890;
extern Pos *data_02121460[];

static inline void Draw(s32 kind, Loc *loc) {
    func_020062ac(kind, loc);
}

static inline void DrawAt(Loc *loc, Pos *pos, s32 frame) {
    loc->x     = pos->x;
    loc->y     = pos->y;
    loc->frame = frame;
    func_020062ac(0, loc);
}

static inline void Draw2(s32 kind, Loc *loc) {
    func_020062ac(kind, loc);
}

void func_020a42ec(void) {
    Loc loc;
    Pos *pos;
    Pos *p;
    u8 direction;
    u8 row;
    u32 i;

    loc.priority = 1;
    loc.flags    = 0;
    loc.palette  = 8;
    loc.x        = 0x80;
    loc.y        = 0x60;
    loc.frame    = 0;
    func_020062ac(0x80, &loc);
    loc.priority = 2;
    loc.frame    = data_0213ad48.f8 != 0 ? 2 : 1;
    func_020062ac(0x80, &loc);
    loc.frame += 2;
    loc.x = 0x28;
    loc.y = 8;
    func_020062ac(0x80, &loc);
    loc.flags    = 0;
    loc.palette  = 0;
    loc.priority = 1;
    direction    = data_0213b890.cursor->direction + 1;
    pos          = data_02121460[data_0213ad48.language];
    row          = data_0213b890.row;
    p            = pos;
    for (i = 0; i < 3; i++, p += 2) {
        loc.x     = p[0].x;
        loc.y     = p[0].y;
        loc.frame = i == row ? data_021213fc[direction] : 14;
        Draw(0, &loc);
        loc.x     = p[1].x;
        loc.y     = p[1].y;
        loc.frame = i == row ? data_021213fc[direction + 3] : 16;
        Draw(0, &loc);
    }

    p         = &pos[6];
    loc.x     = p->x;
    loc.y     = p->y;
    loc.frame = (data_0213b890.cursor->flags & 4) ? 11 : 10;
    func_020062ac(0, &loc);
    func_020a4104();
}
