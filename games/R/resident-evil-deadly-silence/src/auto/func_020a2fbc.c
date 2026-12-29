/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 type;
    u8 unk_01[0xB];
} Trigger;
typedef struct {
    u8 unk_00[0x30];
    s32 x, y, z;
    s16 oldX, oldY, oldZ;
    u8 pad42[0x58];
    s16 speed;
} Entity;
typedef struct {
    u8 unk_00[0xE4];
    u8 result;
} Script;
typedef struct {
    u8 unk_00[0x84C];
    Trigger *last;
} Control;

s32 func_020a2f4c(Trigger *, Entity *);
extern Trigger data_0214838c[];
extern Entity *data_027e000c;
extern Script data_02144cc0;
extern Control data_02147cc0;
extern void (*data_02121340[])(Trigger *);

void func_020a2fbc(Entity *entity) {
    Trigger *trigger;
    s32 kind;
    u8 result;

    for (trigger = data_0214838c; trigger <= data_02147cc0.last; trigger++) {
        kind = func_020a2f4c(trigger, entity);
        if (kind == 1) {
            entity->x = entity->oldX;
            entity->y = entity->oldY;
            entity->z = entity->oldZ;
        } else if (kind == 2) {
            result               = data_02144cc0.result;
            data_02144cc0.result = 0;
            data_02121340[trigger->type](trigger);
            if (result != 0 && data_02144cc0.result == 0) {
                data_027e000c->y     = 0;
                data_027e000c->speed = 0;
            }
        }
    }
}
