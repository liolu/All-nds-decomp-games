/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    u16 x;
    u16 z;
    u16 width;
    u16 depth;
} Rect;

typedef struct {
    u8 type;
    u8 flags;
    u8 unk_02[6];
    Rect *rect;
} Trigger;

typedef struct {
    u8 unk_00[0xB];
    u8 unkB;
    u8 unk_0c[0x24];
    Vec3 pos;
} Entity;

typedef struct {
    u8 unk_00[0xF74];
    Vec3 pos;
} World;

typedef struct {
    u8 unk_00[0x88];
    s16 angle;
} Player;

typedef struct {
    u8 unk_00[0x10];
    u8 front;
    u8 under;
} System;

typedef struct {
    u8 unk_00[0x84C];
    Trigger *last;
} Room;

typedef s32 (*TriggerFunc)(Trigger *trigger);

extern Player data_02144bc0;
extern SVec3 data_027e0028;
extern World data_02143cc0;
extern Vec3 data_027e0054;
extern Entity *data_027e000c;
extern Trigger data_0214838c[];
extern System data_0213ad98;
extern TriggerFunc data_02121340[];
extern Room data_02147cc0;
void func_020a2198(s16 angle, SVec3 *src, SVec3 *dst);
s32 func_01ffaa3c(Vec3 *pos, Rect *rect);

/* Runs the triggers under the entity, and the ones in front of the player. */
s32 func_01ffaa8c(Entity *self, s32 mask) {
    Trigger *trigger;
    int result;
    s32 i;

    data_027e0028.x = 0x258;
    data_027e0028.z = 0;
    func_020a2198(data_02144bc0.angle, &data_027e0028, &data_027e0028);
    data_027e0054.x = data_027e0028.x + data_02143cc0.pos.x;
    data_027e0054.z = data_027e0028.z + data_02143cc0.pos.z;
    data_027e000c->unkB &= 0xDF;
    i      = 0;
    result = 0;
    for (trigger = data_0214838c; trigger <= data_02147cc0.last; trigger++, i++) {
        if (trigger->type != 0 && (trigger->flags & mask) && ((trigger->flags >> 7) ^ 1)) {
            if (trigger->flags & 0x40) {
                if (func_01ffaa3c(&self->pos, trigger->rect) != 0) {
                    data_0213ad98.under = i + 1;
                    result              = data_02121340[trigger->type](trigger);
                }
            } else {
                if (func_01ffaa3c(&data_027e0054, trigger->rect) != 0) {
                    data_0213ad98.front = i + 1;
                    result              = data_02121340[trigger->type](trigger);
                }
            }
        }
    }
    return result;
}
