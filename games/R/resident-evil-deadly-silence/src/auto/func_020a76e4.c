/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s16 angle;
    u8 unk_46[0x4C];
    u8 state;
} Entity;

extern void (*data_02121a3c[])(Entity *);

void func_020a76e4(Entity *self) {
    s32 index = data_02121954[self->state];

    if (index != -1) {
        self->angle = (self->angle + data_02144d80[index]) & 0xFFF;
    }
    data_02121a3c[self->state](self);
}
