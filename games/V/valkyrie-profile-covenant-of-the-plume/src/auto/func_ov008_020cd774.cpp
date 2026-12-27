/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020cd774 */
#include "m2c.h"

typedef unsigned long size_t;

struct Loader;
struct SpriteList;

/* Tile map buffer copied to VRAM when dirty. */
struct MapBuffer {
    /* 0x000 */ s32 unk_00;
    /* 0x004 */ u16 map[0x400];
    /* 0x804 */ s32 unk_804[3];
    /* 0x810 */ u8 dirty;
};

struct TileMap {
    u16 tiles[0x400];
};

struct Drawer {
    /* 0x00 */ u8 pad_00[0x24];
    /* 0x24 */ TileMap maps[8];
};

struct Manager {
    /* 0x00 */ u8 pad_00[0x34];
    /* 0x34 */ Drawer *drawer;
    /* 0x38 */ SpriteList *sprites;
    /* 0x3C */ Loader *loader;
    /* 0x40 */ u8 pad_40[0x6C - 0x40];
    /* 0x6C */ MapBuffer *maps[6];
};

struct Game {
    /* 0x000 */ u8 pad_000[0x28];
    /* 0x028 */ int floor;
    /* 0x02C */ u8 pad_02C[0x70 - 0x2C];
    /* 0x070 */ int chapter;
    /* 0x074 */ u8 pad_074[0x420 - 0x74];
    /* 0x420 */ u8 results[25];
    /* 0x439 */ u8 pad_439[0xA60 - 0x439];
    /* 0xA60 */ Manager *manager;
};

struct Save {
    /* 0x000 */ u8 pad_000[0xDD5];
    /* 0xDD5 */ u8 loops;
};

struct Status {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int time;
    /* 0x08 */ int gold;
    /* 0x0C */ u8 pad_0C[0x49 - 0x0C];
    /* 0x49 */ u8 loops;
};

struct Anim {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void setFrame(int frame);
};

struct Sprite {
    /* 0x00 */ u8 pad_00[0x1C];
    /* 0x1C */ s16 hidden;
    /* 0x20 */ int unk_20;
    /* 0x24 */ Anim *anim;
    /* 0x28 */ u8 pad_28[0x40 - 0x28];
    /* 0x40 */ int x;
    /* 0x44 */ int y;
    /* 0x48 */ u8 pad_48[0x5C - 0x48];
    /* 0x5C */ u8 unk_5C;
    /* 0x5D */ u8 pad_5D[2];
    /* 0x5F */ u8 flags;
};

/* Number drawn with map tiles. */
struct Number {
    /* 0x00 */ u8 tileX;
    /* 0x01 */ u8 tileY;
    /* 0x02 */ u8 width;
    /* 0x03 */ u8 height;
    /* 0x04 */ u16 digits;
    /* 0x08 */ MapBuffer *map;
    /* 0x0C */ TileMap *tiles;
    /* 0x10 */ u8 zeros;

    Number() {
        tileX  = 0;
        tileY  = 0;
        width  = 0;
        height = 0;
        digits = 0;
        map    = 0;
        tiles  = 0;
        zeros  = 0;
    }
    void setSize(int w, int h) {
        width  = w;
        height = h;
    }
    void setTile(int x, int y) {
        tileX = x;
        tileY = y;
    }
    void setDigits(int n) {
        digits = n;
    }
    void setMap(MapBuffer *buffer) {
        map = buffer;
    }
    void setTiles(TileMap *source) {
        tiles = source;
    }
    void setZeros(int on) {
        zeros = on;
    }
};

struct MarkPos {
    u8 x;
    u8 y;
};

struct Self {
    /* 0x00 */ u8 pad_00[0x16];
    /* 0x16 */ u16 step;
    /* 0x18 */ Number *time;
    /* 0x1C */ Number *floor;
    /* 0x20 */ Sprite *marks[25];
};

extern "C" {
extern Save data_020bbc00;
extern Game data_020bcc00;
extern Status data_020bc98c;
extern int data_020bc990;
extern const MarkPos data_ov008_020d2938[];
extern const u8 data_ov008_020d2930[];
void *func_0204e330(size_t size);
u32 func_02000fd0(u32 a, u32 b);
u32 func_0200100c(u32 a, u32 b);
void func_02002cfc(volatile u16 *reg, int plane1, int plane2, int a, int b);
void func_02007120(u32 value, void *dst, u32 size);
void func_ov008_020c3294(Number *number, int x, int y, int value);
void func_ov008_020c3470(Drawer *drawer, s32 file, s32 a, s32 b);
void func_ov008_020c35a0(Drawer *drawer, s32 a, s32 b, s32 c, s32 d);
void func_ov008_020c63b8(SpriteList *sprites, int kind, int id, s32 file);
Sprite *func_ov008_020c6544(SpriteList *sprites, int id);
void func_ov008_020c67f8(Loader *loader, s32 file, s32 kind);
s32 func_ov008_020c69c0(Loader *loader);
s32 func_ov008_020c69fc(Loader *loader, s32 file, s32 kind, s32 flag);
void func_ov008_020cd054(MapBuffer *map, int x, int y, int srcX, int srcY, int width, int height, TileMap *tiles, int palette);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

static inline void clearMap(MapBuffer *buffer) {
    func_02007120(0, buffer->map, sizeof(buffer->map));
    buffer->dirty = 1;
}

static inline void Sprite_SetPos(Sprite *sprite, int x, int y) {
    sprite->flags &= ~4;
    sprite->x = x;
    sprite->y = y;
}

static inline MapBuffer *GetMap(Manager *manager, int i) {
    MapBuffer *map = manager->maps[i];
    return map;
}

static inline Loader *GetLoader(Manager *manager) {
    Loader *loader = manager->loader;
    return loader;
}

static inline SpriteList *GetSprites(Manager *manager) {
    SpriteList *sprites = manager->sprites;
    return sprites;
}

static inline TileMap *GetTiles(Drawer *drawer, int i) {
    TileMap *tiles = &drawer->maps[i];
    return tiles;
}

static inline int HasLooped(const Save *save) {
    int loop = (s32) save->loops > 0 ? 1 : 0;
    return loop;
}

static inline TileMap *GetTiles2(Drawer *drawer, int i) {
    TileMap *tiles = GetTiles(drawer, i);
    return tiles;
}

static inline TileMap *GetTiles3(Drawer *drawer, int i) {
    TileMap *tiles = GetTiles2(drawer, i);
    return tiles;
}

extern "C" void func_ov008_020cd774(Self *self) {
    Manager *manager    = data_020bcc00.manager;
    MapBuffer *map      = GetMap(manager, 3);
    MapBuffer *back     = manager->maps[5];
    Loader *loader      = GetLoader(manager);
    SpriteList *sprites = GetSprites(manager);
    Drawer *drawer      = manager->drawer;
    TileMap *tiles      = GetTiles3(drawer, 5);
    TileMap *backTiles  = &drawer->maps[7];
    int loop            = HasLooped(&data_020bbc00);
    switch (self->step) {
        case 0:
            func_02002cfc((volatile u16 *) 0x04001050, 8, 4, 0x10, 4);
            if (loop) {
                func_ov008_020c67f8(loader, 0x3A, 0);
            } else {
                func_ov008_020c67f8(loader, 0x2F, 0);
                func_ov008_020c67f8(loader, 0x39, 0);
            }
            func_ov008_020c67f8(loader, 0x37, 0);
            func_ov008_020c67f8(loader, 0x38, 0);
            self->step++;
            break;
        case 1:
            if (func_ov008_020c69c0(loader)) {
                func_ov008_020c35a0(drawer, 0xC, 5, 1, 1);
                func_ov008_020c3470(drawer, func_ov008_020c69fc(loader, 0x38, 0, 1), 7, 5);
                if (loop) {
                    func_ov008_020c35a0(drawer, 0xE, 6, 1, 1);
                } else {
                    func_ov008_020c35a0(drawer, 0xD, 6, 1, 1);
                }
                clearMap(map);
                clearMap(back);
                self->time = new Number;
                self->time->setSize(1, 2);
                self->time->setTile(0x16, 2);
                self->time->setDigits(2);
                self->time->setMap(map);
                self->time->setTiles(tiles);
                self->floor = new Number;
                self->floor->setSize(2, 2);
                self->floor->setTile(0x12, 0);
                self->floor->setDigits(1);
                self->floor->setMap(map);
                self->floor->setTiles(tiles);
                if (!loop) {
                    const MarkPos *pos = data_ov008_020d2938;
                    func_ov008_020c63b8(sprites, 7, 0x1D, func_ov008_020c69fc(loader, 0x2F, 0, 1));
                    for (u8 i = 0; i < 25; i++, pos++) {
                        if (pos->x != 0) {
                            self->marks[i] = func_ov008_020c6544(sprites, 0x1D);
                            Sprite_SetPos(self->marks[i], pos->x << 12, pos->y << 12);
                            self->marks[i]->unk_5C = 0;
                        }
                    }
                }
                self->step++;
            }
            break;
        case 2: {
            const Status *const status = &data_020bc98c;
            const Game *const game     = &data_020bcc00;
            u8 i;
            Sprite *mark;
            int chapter;
            func_ov008_020cd054(back, 0, 0, 0, 0, 0x10, 6, backTiles, 3);
            int floor = game->floor;
            if ((s32) status->loops > 0) {
                func_ov008_020cd054(map, 1, 2, 1, 0, 0xF, 2, tiles, 0xF);
            } else if (floor > 0) {
                func_ov008_020cd054(map, 2, 2, 0, 2, 8, 2, tiles, 0xF);
                func_ov008_020c3294(self->floor, 0xA, 2, floor);
            } else if (floor == 0) {
                func_ov008_020cd054(map, 1, 2, 9, 2, 0xA, 2, tiles, 0xF);
            }
            func_ov008_020cd054(map, 0x13, 0x15, 0x1E, 4, 2, 2, tiles, 4);
            func_ov008_020cd054(map, 0x13, 0x13, 0x1B, 4, 3, 2, tiles, 4);
            int gold = status->gold;
            self->time->setDigits(8);
            self->time->setZeros(0);
            func_ov008_020c3294(self->time, 0x17, 0x13, gold);
            self->time->setZeros(1);
            self->time->setDigits(2);
            chapter = game->chapter;
            if (chapter != 0) {
                for (i = 0; i < 25; i++) {
                    mark = self->marks[i];
                    if (mark != 0) {
                        u8 id     = i + 1;
                        u8 result = game->results[id - 1];
                        if ((result & 0x80) || result == 0 || (result == 5 && id != chapter)) {
                            mark->hidden = 1;
                        } else {
                            int frame = data_ov008_020d2930[result - 1];
                            if (id == chapter) {
                                frame++;
                            }
                            mark->anim->setFrame(frame);
                            mark->hidden = 0;
                        }
                    }
                }
            }
            self->step++;
            break;
        }
        case 3: {
            u32 total;
            u16 minutes;
            u16 seconds;
            u16 hours;
            int *frames;
            frames  = &data_020bc990;
            total   = func_02000fd0(*frames, 60);
            seconds = func_0200100c(total, 60);
            minutes = func_0200100c(func_02000fd0(total, 60), 60);
            hours   = func_02000fd0(total, 3600);
            if (hours > 99) {
                hours   = 99;
                minutes = 59;
                seconds = 59;
            }
            u8 offset = 0;
            if (hours < 10) {
                self->time->setDigits(1);
                offset++;
            }
            func_ov008_020c3294(self->time, (u8) (offset + 0x17), 0x15, hours);
            self->time->setDigits(2);
            func_ov008_020c3294(self->time, 0x1A, 0x15, minutes);
            func_ov008_020c3294(self->time, 0x1D, 0x15, seconds);
            int blink = (s32) func_0200100c(*frames, 60) < 30 ? 1 : 0;
            u8 srcX   = 0x15 - blink;
            func_ov008_020cd054(map, 0x19, 0x15, srcX, 2, 1, 2, tiles, 0xFF);
            func_ov008_020cd054(map, 0x1C, 0x15, srcX, 2, 1, 2, tiles, 0xFF);
            break;
        }
    }
}
