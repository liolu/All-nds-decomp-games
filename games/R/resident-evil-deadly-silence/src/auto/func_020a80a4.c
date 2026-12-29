/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_02121a84[];

typedef struct {
    u8 unk_00[0xB];
    u8 flags;
    u8 unk_0c[0x28];
    s32 y;
} Entity;
typedef struct {
    u8 unk_00[0x44];
    s32 flags;
} System;
typedef struct {
    u8 stage, room, scene;
} Position;

s32 func_020ad9a8(void);
extern System data_0213bdcc;
extern Position data_0213ad98;

void func_020a80a4(Entity *self) {
    s32 level;

    if (data_0213bdcc.flags & 0x80) {
        if (self->flags & 0x10) {
            self->y += data_02121a84[func_020ad9a8()];
        } else {
            level = func_020ad9a8() + 2;
            self->y += data_02121a84[level];
        }
    } else if (data_0213ad98.room == 0xE || data_0213ad98.room == 5) {
        if (self->flags & 0x10) {
            level = func_020ad9a8() + 4;
            self->y += data_02121a84[level];
        } else {
            level = func_020ad9a8() + 6;
            self->y += data_02121a84[level];
        }
    } else {
        if (self->flags & 0x10) {
            level = func_020ad9a8() + 8;
            self->y += data_02121a84[level];
        } else {
            level = func_020ad9a8() + 10;
            self->y += data_02121a84[level];
        }
    }
}
