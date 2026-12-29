/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s16 x, y, z;
} Vec3s;
typedef struct {
    u8 type;
    u8 flags;
    u8 unk_02[6];
    s32 area;
} Trigger;
typedef struct {
    u8 unk_00[0x30];
    Vec3 pos;
    u8 pad3c[8];
    s16 angle;
} Entity;
typedef struct {
    u8 unk_00[0x84C];
    Trigger *last;
} Control;
typedef struct {
    u8 unk_00[0x10];
    u8 front;
    u8 here;
} Position;

void func_020a2198(s32, Vec3s *, Vec3s *);
s32 func_01ffaa3c(Vec3 *, s32);
extern Vec3s data_027e0028;
extern Vec3 data_027e0054;
extern Trigger data_0214838c[];
extern Control data_02147cc0;
extern Position data_0213ad98;
extern s32 (*data_02121340[])(Trigger *);

s32 func_020a2e18(Entity *self) {
    Trigger *trigger;
    s32 i;

    data_027e0028.x = 600;
    data_027e0028.z = 0;
    func_020a2198(self->angle, &data_027e0028, &data_027e0028);
    data_027e0054.x = data_027e0028.x + self->pos.x;
    data_027e0054.z = data_027e0028.z + self->pos.z;
    for (trigger = data_0214838c, i = 0; trigger <= data_02147cc0.last; trigger++, i++) {
        if (trigger->type != 0 && (trigger->flags & 1) && (trigger->flags >> 7) != 0) {
            if (trigger->flags & 0x40) {
                if (func_01ffaa3c(&self->pos, trigger->area) != 0) {
                    data_0213ad98.here = i + 1;
                    return data_02121340[trigger->type](trigger);
                }
            } else {
                if (func_01ffaa3c(&data_027e0054, trigger->area) != 0) {
                    data_0213ad98.front = i + 1;
                    return data_02121340[trigger->type](trigger);
                }
            }
        }
    }
    return 0;
}
