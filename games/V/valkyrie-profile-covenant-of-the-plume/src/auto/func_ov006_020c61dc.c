/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Door {
    u16 id;
    u8 x;
    u8 y;
} Door;

typedef struct Map {
    u8 unk_00[0x28];
    Door *doors;
} Map;

typedef struct Marker {
    u8 unk_00[0x64];
    void *unk_64;
    u8 unk_68[0x10];
    u8 visible;
} Marker;

typedef struct Stat {
    u8 unk_00[0x66];
    u16 state;
} Stat;

typedef struct Field {
    u8 unk_00[0x1C];
    Map *map;
    u8 unk_20[0x7C];
    Marker *markers[8];
    u8 unk_BC[0x2C0];
    Stat *stat;
    u8 unk_380[0xC];
    u8 x;
    u8 y;
} Field;

typedef struct Game {
    u8 unk_00[0x50];
    u8 doors;
    u8 unk_51[0x13];
} Game;

extern Game data_020bc98c;
extern u8 data_020bc9f0[];

void func_0206b0c0(void *a, int id, int n, int m);
void func_ov006_020c7170(void *arg0, int visible);

static inline void Marker_Hide(Marker *self) {
    self->visible = 0;
    func_ov006_020c7170(self->unk_64, 0);
}

int func_ov006_020c61dc(Field *self) {
    int x;
    int y;
    Game *game;
    int i;

    if (self->stat->state & 0x1CD) {
        return 0;
    }
    game = &data_020bc98c;
    x    = self->x + 1;
    y    = self->y + 1;
    for (i = 0; i < 8; i++) {
        if (game->doors & (1 << i)) {
            Door *door = &self->map->doors[i];
            if (door->x == x && door->y == y) {
                u16 id = door->id;
                func_0206b0c0(data_020bc9f0, id, 1, 0);
                game->doors &= ~(1 << i);
                Marker_Hide(self->markers[i]);
                return id;
            }
        }
    }
    return 0;
}
