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

extern u8 data_0213b8f4[];
extern u8 data_0213ade4[];
void func_0206fe7c(void *, s32, s32, s32, void *);

void func_02079434(void) {
    u32 i;

    data_0213b890.minX = data_0213b890.maxY = 0;
    data_0213b890.track                     = data_0213b890.minX;
    data_0213b890.area                      = 0xFF;
    for (i = 0; i < 4; i++) {
        data_0213b890.players[i].x = 0;
        data_0213b890.players[i].y = 0xC8;
    }
    func_0206fe7c(data_0213ade4, 0, 0x99, 0, data_0213b8f4 + 0x14E);
    data_0213b890.visited = 0;
}
