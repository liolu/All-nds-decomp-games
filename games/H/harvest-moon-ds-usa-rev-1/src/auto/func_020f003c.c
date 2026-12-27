#include "m2c.h"

typedef struct Game {
    u8 pad[0x1A];
    s8 season;
} Game;

typedef struct Act {
    u8 type;
    u8 level;
    u8 kind;
    u8 dir;
    s32 x;
    s32 y;
    u8 pad[0x18 - 0xC];
    s32 id;
    u8 pad1[0x2D - 0x1C];
    u8 flag;
} Act;

extern u8 data_022c4e10;
extern u8 data_022c4e60[];
extern u8 data_021603ec[], data_021603fc[], data_021603d4[], data_021603dc[], data_02160404[];
extern Game *data_021cba20;
extern void func_020bb800(s32, s32, s32, s32, s32);
extern void func_020cb74c(s32, s32);
extern s32 func_020f6ac4(s32, s32);
extern void func_020fd180(s32, s32, s32);

void func_020f003c(Act *self, u8 type) {
    s32 px, py;
    s32 slot;
    u8 i;

    self->type    = type;
    self->flag    = 0;
    data_022c4e10 = 0x63;
    if (self->id >= 0x39 && self->id <= 0x40) {
        self->level = 0;
    }
    if (self->id == 0x35) {
        self->level = 0;
    }
    switch (self->type) {
        case 0:
            data_022c4e10 = 0;
            self->kind    = data_021603dc[self->level];
            break;
        case 2:
            data_022c4e10 = 2;
            self->kind    = data_02160404[self->level];
            break;
        case 3:
            data_022c4e10 = 3;
            self->kind    = data_021603ec[self->level];
            for (i = 0; i < 5; i++) {
                data_022c4e60[i] = 1;
            }
            break;
        case 4:
            data_022c4e10 = 4;
            self->kind    = data_021603d4[self->level];
            break;
        case 5:
            data_022c4e10 = 5;
            self->kind    = data_021603fc[self->level];
            break;
        case 8:
            data_022c4e10 = 4;
            self->kind    = data_021603d4[0];
            break;
        case 199:
        case 200:
        case 201:
        case 202:
        case 203:
        case 204:
        case 205:
        case 206:
        case 207:
        case 208:
        case 209:
        case 210:
        case 211:
        case 212:
        case 213:
        case 214:
        case 215:
        case 216:
        case 217:
        case 218:
        case 219:
        case 220:
        case 221:
        case 222:
        case 223:
            if (self->type >= 0xC7 && self->type < 0xDB) {
                func_020bb800(self->id, self->x - 1, self->y - 1, self->type, data_021cba20->season);
                func_020bb800(self->id, self->x, self->y - 1, self->type, data_021cba20->season);
                func_020bb800(self->id, self->x + 1, self->y - 1, self->type, data_021cba20->season);
                func_020bb800(self->id, self->x - 1, self->y, self->type, data_021cba20->season);
                func_020bb800(self->id, self->x, self->y, self->type, data_021cba20->season);
                func_020bb800(self->id, self->x + 1, self->y, self->type, data_021cba20->season);
                func_020bb800(self->id, self->x - 1, self->y + 1, self->type, data_021cba20->season);
                func_020bb800(self->id, self->x, self->y + 1, self->type, data_021cba20->season);
                func_020bb800(self->id, self->x + 1, self->y + 1, self->type, data_021cba20->season);
            } else {
                func_020bb800(self->id, self->x, self->y, self->type, data_021cba20->season);
            }
            func_020cb74c(0x93, 3);
            break;
        case 6:
            break;
        case 224:
        case 225:
        case 226:
            func_020cb74c(0x93, 3);
            if (self->id != 0x35) {
                break;
            }
            switch (self->dir) {
                case 0:
                    px = self->x << 12;
                    py = (self->y - 1) << 12;
                    break;
                case 1:
                    px = (self->x + 1) << 12;
                    py = self->y << 12;
                    break;
                case 2:
                    px = self->x << 12;
                    py = (self->y + 1) << 12;
                    break;
                case 3:
                    px = (self->x - 1) << 12;
                    py = self->y << 12;
                    break;
            }
            slot = func_020f6ac4(px, py);
            if (slot == -1) {
                break;
            }
            func_020fd180(slot, self->type, data_021cba20->season);
            break;
    }
}
