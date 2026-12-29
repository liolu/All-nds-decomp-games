/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 flags;
    s16 x, y;
    u16 w, h;
    u16 attribute;
    u8 u, v;
    s16 baseX, baseY;
    u8 pad14[8];
    s32 scaleX;
    s32 scaleY;
    u8 pad24[8];
    u8 active;
    u8 group;
    s16 priority;
    u8 width;
    u8 height;
    u8 pad32[6];
} Mask;
typedef struct {
    u8 unk_00[0x7C];
    Mask masks[67];
} Game;
typedef struct {
    u16 count;
    u16 kind;
    s16 x;
    s16 y;
} Group;
typedef struct {
    u8 u, v;
    u8 x, y;
    u16 priority;
    u16 attribute;
    u16 w;
    u16 h;
} Item;
typedef struct {
    s32 count;
    Group groups[1];
} MaskList;
typedef struct {
    MaskList *masks;
    u8 unk_04[0x28];
} Scene;
typedef struct {
    u8 unk_00[0x68];
    Scene scenes[1];
} Stage;
typedef struct {
    u8 unk_00[0x7AC];
    Stage *stage;
} Loader;
typedef struct {
    u8 stage;
    u8 room;
    u8 scene;
} Position;

s32 func_020a4e0c(u8, u8, u8);
extern Loader data_0214bcc0;
extern Position data_0213ad98;
extern Game data_02143cc0;

u8 func_020a1834(void) {
    MaskList *list = data_0214bcc0.stage->scenes[data_0213ad98.scene].masks;
    Group *group;
    Item *item;
    s32 i;
    s32 j;
    s32 total;
    s32 count;

    total = 0;
    count = list->count;
    group = list->groups;
    item  = (Item *) (group + count);

    for (i = 0; i < count; i++) {
        for (j = 0; j < group->count; j++) {
            data_02143cc0.masks[total].active   = 1;
            data_02143cc0.masks[total].group    = i + 1;
            data_02143cc0.masks[total].baseX    = group->x;
            data_02143cc0.masks[total].baseY    = group->y;
            data_02143cc0.masks[total].u        = item->u;
            data_02143cc0.masks[total].v        = item->v;
            data_02143cc0.masks[total].x        = group->x + item->x;
            data_02143cc0.masks[total].y        = group->y + item->y;
            data_02143cc0.masks[total].scaleX   = 0xCCC;
            data_02143cc0.masks[total].scaleY   = 0xCCC;
            data_02143cc0.masks[total].priority = item->priority;
            if (data_02143cc0.masks[total].priority < 0x14) {
                data_02143cc0.masks[total].priority = 0x14;
            }
            if (group->kind != 0xFFFF) {
                if (!(item->attribute & 0xC00)) {
                    data_02143cc0.masks[total].flags |= 0x8000000;
                }
                data_02143cc0.masks[total].attribute = item->attribute & 0x1F;
                data_02143cc0.masks[total].flags |= 0x40;
                data_02143cc0.masks[total].flags |= ((item->attribute >> 7) & 3) << 24;
                data_02143cc0.masks[total].flags |= ((item->attribute >> 5) & 3) << 28;
                if (item->attribute & 0xF000) {
                    data_02143cc0.masks[total].w = data_02143cc0.masks[total].h = ((item->attribute >> 12) & 0xF) << 3;
                    data_02143cc0.masks[total].width                            = data_02143cc0.masks[total].w;
                    data_02143cc0.masks[total].height                           = data_02143cc0.masks[total].h;
                    item                                                        = (Item *) ((u8 *) item + 8);
                } else {
                    data_02143cc0.masks[total].w      = item->w;
                    data_02143cc0.masks[total].h      = item->h;
                    data_02143cc0.masks[total].width  = data_02143cc0.masks[total].w;
                    data_02143cc0.masks[total].height = data_02143cc0.masks[total].h;
                    item++;
                }
            } else {
                data_02143cc0.masks[total].attribute = 0;
                data_02143cc0.masks[total].flags     = 0;
                data_02143cc0.masks[total].w         = item->w & 0xFF;
                data_02143cc0.masks[total].h         = item->h & 0xFF;
                data_02143cc0.masks[total].width     = (item->w & 0xFF00) >> 8;
                data_02143cc0.masks[total].height    = (item->h & 0xFF00) >> 8;
                item++;
            }
            if (func_020a4e0c(data_0213ad98.stage, data_0213ad98.room, data_0213ad98.scene) != 0) {
                if (data_02143cc0.masks[total].x > 0) {
                    data_02143cc0.masks[total].x &= 0xFF;
                }
                if (data_02143cc0.masks[total].y > 0) {
                    data_02143cc0.masks[total].y &= 0xFF;
                }
            }
            total++;
        }
        group++;
    }
    return total;
}
