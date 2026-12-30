#include "m2c.h"

namespace Names {
    extern "C" s32 data_020fa6ec[4];
}
extern "C" {

typedef struct {
    u32 v[0x44];
} File;

typedef struct {
    u8 v[0x68];
} Sprite;

typedef struct {
    s32 kind;
    s32 mode;
    f32 ratio;
    u8 unk_0C;
    u8 ready;
    u8 unk_0E;
    u8 visible;
    Sprite sprites[4];
    void *images[4];
    s16 state;
    s16 index;
    s32 request;
    File file;
    u8 layer;
} Gauge;

typedef struct {
    s32 names[4];
    s32 path;
    s32 unk_14[4];
    s32 heap;
} Config;

extern Config data_020fa6ec;

s32 func_01ff9930(...);
s32 func_01ff99ac(...);
s32 func_01ff99f0(...);
s32 func_020089cc(...);
s32 func_020090dc(...);
void *func_02009140(...);
void func_0207fa00(...);
extern s32 data_020fa724[][4];
extern u8 data_020fdc58[];

s32 func_0209ce90(Gauge *self) {
    s32 done = 0;

    switch (self->state) {
        case 0: {
            s32 entry = func_01ff9930(&self->file, Names::data_020fa6ec[self->index]);
            s32 size  = func_01ff99ac(&self->file, entry);
            self->request =
                func_020089cc(data_020fdc58, data_020fa6ec.heap, 0, 1, size, func_01ff99f0(&self->file, entry), 0, 0);
            self->state = 1;
            break;
        }
        case 1:
            if (func_020090dc(data_020fdc58, self->request) == 5) {
                self->images[self->index] = func_02009140(data_020fdc58, self->request);
                func_0207fa00(&self->sprites[self->index], 0, self->images[self->index],
                              data_020fa724[self->kind][self->index], 0);
                self->index++;
                if (self->index >= 4) {
                    self->state = 2;
                } else {
                    self->state = 0;
                }
            }
            break;
        case 2:
            done          = 1;
            self->visible = 1;
            break;
    }
    return done;
}
}
