/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211e648[];

typedef struct {
    u8 stage;
    u8 room;
    u8 door;
} Room;

typedef struct {
    u8 unk_00[0x48];
    u32 flags;
} System;

void func_02076858(Room *);
extern System data_0213bdcc;
s32 func_020b39e4(void *, s32);
extern u8 data_0213be20[];
extern u8 data_0213ad48[];

void func_02076724(Room *room) {
    s32 i;
    u8 *row;

    func_02076858(room);
    if (!(data_0213bdcc.flags & 0x20000)) {
        return;
    }
    if (room->stage == 2 && room->room == 0x16 && room->door == 3 && func_020b39e4(data_0213be20, 8) != 0) {
        room->stage += 7;
        if (data_0213ad48[9] == 1) {
            room->door = 0xF;
        }
        return;
    }
    if (room->stage == 2 && room->room == 0x18 && room->door == 0 && data_0213ad48[9] == 1) {
        room->stage += 7;
        room->door = 0xF;
        return;
    }
    for (i = 0; data_0211e648[i] != 0xFF; i += 3) {
        row = &data_0211e648[i];
        if (room->stage == row[0] && room->room == row[1] && (room->door == row[2] || row[2] == 0x80)) {
            room->stage += 7;
            return;
        }
    }
}
