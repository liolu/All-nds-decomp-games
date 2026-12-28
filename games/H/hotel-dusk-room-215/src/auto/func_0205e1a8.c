#include "m2c.h"

typedef struct Title {
    u8 pad_0[0xC];
    s16 mode;
    s16 state;
    s16 frame;
    s16 wait;
    u8 pad_14[0x10];
    u8 job[4];
} Title;

void func_02084d54();
void func_02007d34();
extern u8 data_020fe578[];
extern u8 data_020fda08[];

void func_0205e1a8(Title *self) {
    s32 i;

    switch (self->state) {
        case 0:
        case 1:
        case 2:
            func_02084d54(data_020fe578, 8, (s16) (self->state + 0x14), 0x20, 0xB2, 0x80, 0x1A, 0, 0, 0x80, 0x1A, 0x800,
                          (s16) (self->frame + (self->state * 8 + 8)), 0xB, 0x7FFF, 0, -1);
            self->frame++;
            self->frame %= 7;
            if (self->frame == 0) {
                self->state++;
            }
            break;
        case 3:
            for (i = 0; i < 5; i++) {
                if (self->frame < 0x19) {
                    self->frame++;
                } else {
                    self->wait++;
                    if (self->wait % 0xB4 == 0) {
                        self->state = 4;
                        func_02007d34(data_020fda08, self->job);
                        self->wait = 0;
                    }
                }
            }
            func_02084d54(data_020fe578, 8, 0xA, 0x28, 0xB2, 0x6C, 0x20, 0, 0, 0x6C, 0x20, 0x99B, (s16) (self->frame + 5), 0xB,
                          0x7FFF, 0, -1);
            break;
        case 4:
            func_02084d54(data_020fe578, 8, 0xA, 0x28, 0xB2, 0x6C, 0x20, 0, 0, 0x6C, 0x20, 0x99B, (s16) (self->frame + 5), 0xB,
                          0x7FFF, 0, -1);
            break;
        case 5:
        case 6:
        case 7:
            func_02084d54(data_020fe578, 8, (s16) (self->state + 0x12), 0x28, 0x9F, 0x6C, 0x40, 0, 0, 0x6C, 0x40, 0x800,
                          (s16) (0x1E - (self->state - 5) * 8 - self->frame), 0xB, 0x7FFF, 0, -1);
            self->frame++;
            self->frame %= 7;
            if (self->frame == 0) {
                self->state++;
            }
            break;
        case 8:
            self->mode  = 7;
            self->state = 0;
            break;
    }
}
