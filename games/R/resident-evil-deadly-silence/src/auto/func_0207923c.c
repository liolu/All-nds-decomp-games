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

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0xF74];
    Vec3 pos;
} Game;

typedef struct {
    u8 stage;
    u8 room;
    u8 area;
} Position;

typedef struct {
    u8 unk_00[0x12];
    u8 x;
    u8 y;
    u8 hidden : 1;
    u8 unk1 : 2;
    u8 dead : 1;
    u8 unk4 : 4;
} Partner;

extern u8 data_0213ad48[];
extern Position data_0213ad98;
extern Game data_02143cc0;
s32 func_02078f38(u8, u8, u8);
void func_02079174(void);
void func_020794cc(void);
Partner *func_0209563c(u8);

void func_0207923c(void) {
    s32 redraw;
    u8 alternate;
    u32 flags;
    s16 x;
    s32 y;
    s16 worldX;
    s16 worldY;
    u32 i;
    Partner *partner;

    if (data_0213b890.visited != 0) {
        return;
    }
    redraw = 0;
    if (func_02078f38(data_0213ad98.stage, data_0213ad98.room, data_0213ad98.area) != 0) {
        redraw = 1;
    }
    alternate = data_0213b890.alternate;
    func_020794cc();
    if (alternate != data_0213b890.alternate) {
        redraw = 1;
    }
    if (redraw != 0) {
        func_02079174();
    }
    worldX = data_02143cc0.pos.x / data_0213b890.scaleX;
    flags  = data_0213b890.flags;
    x      = (flags & 1) ? -worldX : worldX;
    worldY = data_02143cc0.pos.z / data_0213b890.scaleY;
    y      = (s16) ((flags & 2) ? worldY : -worldY);
    if (flags & 4) {
        data_0213b890.targetX = data_0213b890.offsetY + (data_0213b890.maxY + y);
        data_0213b890.targetY = data_0213b890.minX + x + data_0213b890.offsetX;
    } else {
        data_0213b890.targetX = data_0213b890.minX + x + data_0213b890.offsetX;
        data_0213b890.targetY = data_0213b890.maxY + y + data_0213b890.offsetY;
    }
    if (data_0213b890.posX != data_0213b890.targetX) {
        if (data_0213b890.posX < data_0213b890.targetX) {
            data_0213b890.posX++;
        } else {
            data_0213b890.posX--;
        }
    }
    if (data_0213b890.posY != data_0213b890.targetY) {
        if (data_0213b890.posY < data_0213b890.targetY) {
            data_0213b890.posY++;
        } else {
            data_0213b890.posY--;
        }
    }
    if (data_0213ad48[4] != 0) {
        for (i = 0; i < 4; i++) {
            partner = func_0209563c(i);
            if (partner != NULL) {
                s32 skip = 0;

                skip |= partner->hidden;
                skip |= partner->dead;
                if (skip == 0) {
                    data_0213b890.players[i].x = partner->x;
                    data_0213b890.players[i].y = partner->y;
                }
            }
        }
    }
}
