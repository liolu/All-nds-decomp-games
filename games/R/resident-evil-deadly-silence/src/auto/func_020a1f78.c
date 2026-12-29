/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 id;
    u16 unk_02[5];
} Door;
typedef struct {
    u8 unk_00[8];
    u8 flags;
} Entity;
typedef struct {
    u8 unk_00[4];
    u16 index;
} Event;
typedef struct {
    u8 unk_00[0xDC];
    Event *event;
} Script;
typedef struct {
    u8 unk_00[0x542];
    u8 timer;
} Control;

void func_0200ed94(void);
extern Control data_02147cc0;
extern Script data_02144cc0;
extern Door data_02148390[];
extern Entity *data_0214d068[];
extern void (*data_021212cc[])(void);

void func_020a1f78(void) {
    s32 index;
    s32 timer = data_02147cc0.timer;

    if (timer != 0) {
        if (timer > 5U) {
            if (timer == 0x23) {
                func_0200ed94();
            } else if (timer == 0x21) {
                data_0214d068[data_02148390[data_02144cc0.event->index].id]->flags |= 1;
            }
            data_02147cc0.timer = timer - 1;
        } else {
            index = timer - 1;
            data_021212cc[index]();
        }
    }
}
