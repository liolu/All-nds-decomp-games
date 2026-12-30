#include "m2c.h"

typedef struct {
    u8 unk_000[0x114];
    s16 state;
    s16 step;
    s8 name[0x20];
    s32 jobs[4];
    void *header;
    s32 body;
    void *table;
    s32 *entries;
    void *unk_158;
    void *unk_15C;
} Obj;

void func_020d066c();
s32 func_01ff9930(u8 *, s8 *);
s32 func_01ff99ac(s32, s32);
s32 func_01ff99f0(s32, s32);
s32 func_020b66d8();
s32 func_02008a88();
void func_020555fc(Obj *self);
extern s8 data_020f44c0[];
extern s8 data_020f44c8[];
extern s8 data_020f44d0[];
extern s8 data_020f44d8[];
extern s32 data_02100f28[];
extern s32 data_02100ddc[];
extern s32 data_020fdc58[];

s32 func_020551f0(Obj *self, s32 sync) {
    s32 done = 0;
    u8 *archive;
    s32 offset;
    s32 index;
    s32 size;

    if (sync != 0 && self->state == 1) {
        func_020555fc(self);
        return 1;
    }
    switch (self->state) {
        case 0:
            done = 1;
            break;
        case 1:
            if (self->step == 0) {
                s8 path[0x100];

                func_020d066c(path, data_020f44c0, self->name);
                archive = (u8 *) data_02100f28;
                index   = func_01ff9930(archive, path);
                offset  = func_01ff99ac(archive, index);
                size    = func_01ff99f0(archive, index);
                if (size != 0 && index >= 0) {
                    self->jobs[0] = func_02008a88(data_020fdc58, func_020b66d8(data_02100ddc), self, 1, offset, size, 0);
                    self->step    = 1;
                } else {
                    self->step   = 0;
                    self->state  = 2;
                    self->header = 0;
                }
            } else if (self->step == 1) {
                if (self->header != 0) {
                    self->step  = 0;
                    self->state = 2;
                }
            }
            break;
        case 2:
            if (self->step == 0) {
                s8 path[0x100];

                func_020d066c(path, data_020f44c8, self->name);
                archive = (u8 *) data_02100f28;
                index   = func_01ff9930(archive, path);
                offset  = func_01ff99ac(archive, index);
                size    = func_01ff99f0(archive, index);
                if (size != 0 && index >= 0) {
                    self->jobs[1] = func_02008a88(data_020fdc58, func_020b66d8(data_02100ddc), self, 1, offset, size, 0);
                    self->step    = 1;
                } else {
                    self->step  = 0;
                    self->state = 3;
                    self->table = 0;
                }
            } else if (self->step == 1) {
                if (self->table != 0) {
                    self->step  = 0;
                    self->state = 3;
                }
            }
            break;
        case 3:
            if (self->step == 0) {
                s8 path[0x100];

                func_020d066c(path, data_020f44d0, self->name);
                archive = (u8 *) data_02100f28;
                index   = func_01ff9930(archive, path);
                offset  = func_01ff99ac(archive, index);
                size    = func_01ff99f0(archive, index);
                if (size != 0 && index >= 0) {
                    self->jobs[2] = func_02008a88(data_020fdc58, func_020b66d8(data_02100ddc), self, 1, offset, size, 0);
                    self->step    = 1;
                } else {
                    self->step    = 0;
                    self->state   = 4;
                    self->jobs[2] = 0;
                }
            } else if (self->step == 1) {
                if (self->unk_158 != 0) {
                    self->step  = 0;
                    self->state = 4;
                }
            }
            break;
        case 4:
            if (self->step == 0) {
                s8 path[0x100];

                func_020d066c(path, data_020f44d8, self->name);
                archive = (u8 *) data_02100f28;
                index   = func_01ff9930(archive, path);
                offset  = func_01ff99ac(archive, index);
                size    = func_01ff99f0(archive, index);
                if (size != 0 && index >= 0) {
                    self->jobs[3] = func_02008a88(data_020fdc58, func_020b66d8(data_02100ddc), self, 1, offset, size, 0);
                    self->step    = 1;
                } else {
                    self->step    = 0;
                    self->state   = 0;
                    self->unk_15C = 0;
                }
            } else if (self->step == 1) {
                if (self->unk_15C != 0) {
                    self->step  = 0;
                    self->state = 0;
                }
            }
            break;
    }
    return done;
}
