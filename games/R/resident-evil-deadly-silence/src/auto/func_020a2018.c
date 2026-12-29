/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x46];
    s16 height;
} Object;
typedef struct {
    u8 unk_00[0x543];
    u8 state;
    Object *object;
    s16 speed;
    s16 accel;
} Control;
typedef struct {
    u8 unk_00[4];
    u16 index;
} Event;
typedef struct {
    u8 unk_00[0xDC];
    Event *event;
} Script;
typedef struct {
    u8 unk_00[0x44];
    s32 flags;
} System;

void func_020c46d4(s32, s32);
extern Control data_02147cc0;
extern Script data_02144cc0;
extern Object *data_0214dbec[];
extern System data_0213bdcc;

void func_020a2018(void) {
    if (data_02147cc0.state != 0) {
        switch (data_02147cc0.state) {
            case 0:
                break;
            case 1:
                data_02147cc0.state  = 2;
                data_02147cc0.object = data_0214dbec[data_02144cc0.event->index];
                data_02147cc0.speed  = 1;
                data_02147cc0.accel  = 1;
            /* fallthrough */
            case 2:
                data_02147cc0.object->height -= data_02147cc0.speed;
                data_02147cc0.speed += data_02147cc0.accel;
                if (data_02147cc0.object->height > -200) {
                    break;
                }
                data_02147cc0.accel *= -1;
                data_02147cc0.state = 3;
            /* fallthrough */
            case 3:
                data_02147cc0.object->height -= data_02147cc0.speed;
                data_02147cc0.speed += data_02147cc0.accel;
                if (data_02147cc0.speed <= 0) {
                    data_02147cc0.state = 4;
                    if (!(data_0213bdcc.flags & 0x1000000)) {
                        func_020c46d4(0x1C, 0);
                    }
                }
                break;
            case 4:
                break;
        }
    }
}
