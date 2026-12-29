/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 state;
    u8 step;
} Entity;
typedef struct {
    u8 unk_00[0x20];
    u16 held;
} Input;

extern Input data_0213ad98;

void func_020a66d8(Entity *self) {
    u16 keys = data_0213ad98.held;

    switch (keys & 0x3C) {
        case 4:
            break;
        case 8:
            if (self->state != 4) {
                self->step = 0;
            }
            self->state = 4;
            break;
        case 0xC:
            break;
        case 0x20:
            if (self->state != 5) {
                self->step = 0;
            }
            self->state = 5;
            break;
        case 0x24:
            break;
        case 0x10:
        case 0x18:
        case 0x30:
            if ((keys & 0x83C) == 0x810) {
                self->state = 8;
                self->step  = 0;
            }
            break;
    }
}
