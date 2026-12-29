/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[0x90];
    u8 track : 1;
    u8 unk1 : 1;
    u8 alternate : 1;
    u8 locked : 1;
    u8 unk4 : 4;
    u8 area;
    u8 stage;
    u8 room;
    u8 visited;
    u8 dirty;
    u8 mapStage;
    u8 mapRoom;
    u8 minX;
    u8 maxY;
    s8 offsetX;
    s8 offsetY;
    u8 flags;
    u8 pad9D;
    u16 scaleX;
    u16 scaleY;
    u8 targetX;
    u8 targetY;
    u8 posX;
    u8 posY;
    struct {
        u8 x;
        u8 y;
    } players[4];
} Map;

extern Map data_0213b890;

s32 func_0207897c(u8);
void func_02079734(s32, s32);

s32 func_02078f38(u8 stage, u8 room, u8 area) {
    s32 changed = 0;

    switch (func_0207897c(stage)) {
        case 0:
            if (room == 7 && area >= 3 && area <= 6) {
                room = 0x1D;
                func_02079734(0, room);
            } else if (room == 0xF && (area == 3 || area == 4)) {
                room = 0x1E;
                func_02079734(0, room);
            } else if (room == 0x10 && area == 0) {
                stage = 1;
                room  = 0x1E;
                func_02079734(stage, room);
            }
            break;
        case 1:
            if (room == 0xF && (area == 2 || area == 5)) {
                room = 0x1F;
                func_02079734(1, room);
            } else if (room == 0xC && area >= 4 && area <= 7) {
                stage = 0;
                room  = 0x1F;
                func_02079734(stage, room);
            }
            break;
        case 2:
            if (room == 0xB && area >= 5 && area <= 6) {
                if (data_0213b890.visited == 0) {
                    room = 0x13;
                    func_02079734(2, room);
                }
            } else if (room == 0xF && area == 6) {
                room = 0x12;
                func_02079734(2, room);
            } else if (room == 0x11) {
                data_0213b890.visited = 1;
            }
            break;
        case 3:
            break;
        case 4:
            if (room == 7) {
                if (area > 3) {
                    room = 0x16;
                    func_02079734(4, room);
                } else {
                    room = 0x17;
                    func_02079734(4, room);
                }
            }
            break;
    }
    if (data_0213b890.stage != stage || data_0213b890.room != room) {
        changed             = 1;
        data_0213b890.stage = stage;
        data_0213b890.room  = room;
    }
    return changed;
}
