/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211e7d4[];
extern u8 data_0211e7e4[];
extern u8 data_0211e824[];
extern u8 data_0211e7c4[];
extern u8 data_0211e844[];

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

typedef struct {
    u8 page;
    u8 room;
    u8 glyph;
    u8 flags;
    s8 offsetX;
    s8 offsetY;
    u16 scaleX;
    u16 scaleY;
} Room;

typedef struct {
    u8 unk_00[0x1C8];
    u8 bit0 : 1;
    u8 unk1 : 7;
} Config;

extern Config data_0213bb18;
extern u32 data_0213be70[];
void func_020788f0(s32, void *);
s32 func_02078958(s32);
s32 func_0207898c(u8, u8);
s32 func_020b39e4(void *, s32);

s32 func_020789d8(Room *room, s32 page, s32 mode) {
    s32 palette;
    s32 stage;

    palette = 0;

    data_0213b890.track = 0;
    do {
        stage = (page & 0xF0) >> 4;
        if (room->page != 0xE0 && page == room->page && !(room->flags & 0x20)) {
            stage = (page & 0xF0) >> 4;
            switch (mode) {
                case 1:
                    palette = 0x10;
                    if (data_0213bb18.bit0) {
                        func_020788f0(room->glyph, data_0211e7d4);
                        break;
                    }
                    goto known;
                case 0:
                    data_0213b890.locked = (room->flags & 0x10) == 0 ? 0 : 1;
                    if (data_0213b890.alternate && stage == data_0213b890.mapStage && room->room == data_0213b890.mapRoom &&
                        func_0207898c((u8) stage, room->room) == 0) {
                        func_020788f0(room->glyph, data_0211e7e4 + palette);
                        break;
                    }
                    if (func_020b39e4(&data_0213be70[stage], room->room) != 0) {
                    known:
                        if (func_0207898c(stage, room->room) != 0) {
                            if (room->flags & 8) {
                                func_020788f0(room->glyph, data_0211e824 + palette);
                            } else {
                                data_0213b890.minX  = 0xFF;
                                data_0213b890.maxY  = 0;
                                data_0213b890.track = 1;
                                func_020788f0(room->glyph, data_0211e824 + palette);
                                data_0213b890.track   = 0;
                                data_0213b890.flags   = room->flags;
                                data_0213b890.offsetX = room->offsetX;
                                data_0213b890.offsetY = room->offsetY;
                                data_0213b890.scaleX  = room->scaleX;
                                data_0213b890.scaleY  = room->scaleY;
                            }
                        } else {
                            func_020788f0(room->glyph, data_0211e7c4 + palette);
                        }
                    } else if (func_02078958(page) != 0) {
                        func_020788f0(room->glyph, data_0211e844 + palette);
                    }
                    break;
                case 3:
                    func_020788f0(room->glyph, data_0211e7d4);
                    break;
                case 2:
                default:
                    func_020788f0(room->glyph, NULL);
                    break;
            }
        }
        room++;
    } while (room->page != 0xF0);
    return page;
}
