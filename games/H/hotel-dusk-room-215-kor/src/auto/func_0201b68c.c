#include "m2c.h"

typedef struct {
    s32 words[68];
} Archive;

typedef struct {
    s8 unk_00[0x24];
} Image;

typedef struct {
    s8 unk_000[6];
    s16 unk_006;
    s16 unk_008;
    s16 state;
    s16 index;
    s8 unk_00E[6];
    s16 timer;
    s16 unk_016;
    s8 unk_018[0xA];
    u8 unk_022;
    s8 unk_023[0x161];
    struct {
        s32 unk_00;
        void *owner;
        s8 unk_08[0x48];
    } task;
    Image images[3];
} Obj;

typedef struct {
    s8 unk_00[0x60];
    s32 busy;
} Loader;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
s32 func_01ff9930(Archive *, const char *);
s32 func_01ff99ac(Archive *, s32);
s32 func_01ff99f0(Archive *, s32);
void func_02007d0c(Loader *, void *);
void func_02083f7c(void *, s32, s16, const char *, s32, s32, s32, s32);
s32 func_02084098(void *, s32, s16);
s32 func_02084140(void *, s32, s16);
void func_02084254(void *, s32, s16, Image *, s32, s32);
s32 func_02084974(void *, s32, s16, s32, u8);
extern Loader data_020fde48;
extern u8 data_020fe9bc[];
extern const char *data_020ece18[][3];
extern const char *data_020ecde0[][2];
extern const char *data_020ecde4[][2];
extern const char *data_020ecdc8[];
extern s32 data_020fdb1c;

void func_0201b68c(Obj *self) {
    switch (self->state) {
        case 0: {
            Archive arc;
            s32 id;
            s32 offset;
            s32 size;

            func_01ff9878(&arc);
            func_01ff9880(&arc, data_020ecdc8[0], data_020ecdc8[1]);
            id     = func_01ff9930(&arc, data_020ece18[data_020fdb1c][self->index]);
            offset = func_01ff99ac(&arc, id);
            size   = func_01ff99f0(&arc, id);
            func_02083f7c(data_020fe9bc, 8, self->index + 0x14, data_020ecdc8[1], offset, size, 0, 0);
            self->state = 1;
            func_01ff98f8(&arc);
            func_01ff987c(&arc);
            break;
        }
        case 1:
            if (func_02084098(data_020fe9bc, 8, self->index + 0x14) == 0) {
                return;
            }
            if (data_020fde48.busy != 0) {
                return;
            }
            self->task.owner = self;
            func_02084254(data_020fe9bc, 8, self->index + 0x14, &self->images[0], -1, -1);
            self->state = 2;
            func_02007d0c(&data_020fde48, &self->task);
            self->timer = 0;
            break;
        case 3:
            self->timer++;
            if (self->timer % 61 != 0) {
                return;
            }
            self->timer = 0;
            if (self->index != 0) {
                func_02084974(data_020fe9bc, 8, self->index + 0x13, 1, 1);
                func_02084140(data_020fe9bc, 8, self->index + 0x13);
            }
            self->index++;
            if (self->index % 3 != 0) {
                self->state = 0;
                return;
            }
            self->index = 2;
            self->state = 4;
            self->timer = 0x3C;
            break;
        case 4:
            self->state = 5;
            break;
        case 5: {
            Archive arc;
            s32 id;
            s32 offset;
            s32 size;

            func_01ff9878(&arc);
            func_01ff9880(&arc, data_020ecdc8[0], data_020ecdc8[1]);
            id     = func_01ff9930(&arc, data_020ecde0[data_020fdb1c][0]);
            offset = func_01ff99ac(&arc, id);
            size   = func_01ff99f0(&arc, id);
            func_02083f7c(data_020fe9bc, 8, 0x1E, data_020ecdc8[1], offset, size, 0, 0);
            id     = func_01ff9930(&arc, data_020ecde4[data_020fdb1c][0]);
            offset = func_01ff99ac(&arc, id);
            size   = func_01ff99f0(&arc, id);
            func_02083f7c(data_020fe9bc, 8, 0x1F, data_020ecdc8[1], offset, size, 0, 0);
            self->state = 6;
            func_01ff98f8(&arc);
            func_01ff987c(&arc);
            break;
        }
        case 6: {
            s32 a = func_02084098(data_020fe9bc, 8, 0x1E);
            s32 b = func_02084098(data_020fe9bc, 8, 0x1F);

            if (a == 0 || b == 0) {
                return;
            }
            if (data_020fde48.busy != 0) {
                return;
            }
            self->task.owner = self;
            func_02084254(data_020fe9bc, 8, 0x1E, &self->images[1], -1, -1);
            func_02084254(data_020fe9bc, 8, 0x1F, &self->images[2], -1, -1);
            self->state = 7;
            func_02007d0c(&data_020fde48, &self->task);
            self->unk_016++;
            break;
        }
        case 8:
            self->unk_016++;
            if (self->unk_016 % 31 != 0) {
                return;
            }
            self->unk_016 = 0x1F;
            self->state   = 9;
            break;
        case 9:
            self->unk_006 = 8;
            self->unk_022 = 0;
            break;
    }
}
