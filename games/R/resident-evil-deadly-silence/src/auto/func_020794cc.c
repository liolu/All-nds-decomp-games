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
    u8 unk_00[0x14];
    u8 itemFlags[0x20];
    u8 eventFlags[0x10];
    u32 flags;
} Config;

extern Config data_0213bdcc;
extern u8 data_0213bde0[];
extern u8 data_0213be00[];
s32 func_020b39e4(u8 *flags, s32 bit);

static inline s32 GetKind(void) {
    u8 *events = data_0213be00;
    u8 *items  = data_0213bde0;

    if (!(data_0213bdcc.flags & 0x800000)) {
        if (func_020b39e4(items, 0x2D) != 0 && func_020b39e4(events, 0x49) == 0) {
            return 1;
        }
        if (func_020b39e4(items, 0x2E) != 0 && func_020b39e4(events, 0x4A) == 0) {
            return 1;
        }
        if (func_020b39e4(items, 0x38) != 0 && func_020b39e4(events, 0x48) == 0) {
            return 3;
        }
        return 0;
    }
    if (func_020b39e4(items, 0x23) != 0 && func_020b39e4(events, 0x49) == 0) {
        return 1;
    }
    if (func_020b39e4(items, 0x24) != 0 && func_020b39e4(events, 0x4A) == 0) {
        return 1;
    }
    return 0;
}

void func_020794cc(void) {
    s32 kind = GetKind();

    data_0213b890.alternate = 0;
    switch (kind) {
        case 1:
            if (func_020b39e4(data_0213be00, 0) == 0) {
                data_0213b890.alternate = 1;
                data_0213b890.mapStage  = 0;
                data_0213b890.mapRoom   = 0;
            }
            break;
        case 3:
            data_0213b890.alternate = 1;
            data_0213b890.mapStage  = 3;
            data_0213b890.mapRoom   = 0xF;
            break;
    }
}
