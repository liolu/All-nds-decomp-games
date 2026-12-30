/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 room;
    u8 cam;
    u8 next;
    u8 pad3;
    u32 time;
} System;

typedef struct {
    u8 pad0[0x48];
    u32 mode;
} Status;

extern System data_0213ad98;
extern Status data_0213bdcc;

/* Row of the size table of the current room (nothing is set for rooms 7 to 14). */
u8 func_0200ea48(void) {
    u8 room = data_0213ad98.room;
    u8 row;

    if (room < 7) {
        if (!(data_0213bdcc.mode & 0x20000)) {
            row = room;
        } else {
            row = room + 7;
        }
    } else if (room >= 15) {
        if (room < 16) {
            row = room - 15;
        } else {
            row = room - 13;
        }
    }
    return row;
}
