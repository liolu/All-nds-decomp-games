#include "m2c.h"

typedef struct {
    s8 *names[18];
} Names;
typedef struct {
    u8 unk_000[0x340];
} Sprite;
typedef struct {
    u8 pending[2];
    u8 unk_0002[0x160];
    s16 mode;
    u8 unk_0164[6];
    s16 anim[2];
    s16 last[2];
    s16 frame[2];
    s16 loop[2];
    u8 unk_017A[0x726];
    s16 locked[2];
    Sprite sprites[2];
} Obj;

void func_02091ae8(void *, s32);
s32 func_020d06f4();
void func_020d0504();
s32 func_0209117c(void *, s8 *, s8 *);
s16 func_02050238(Obj *, s16);
s8 *func_02050250(Obj *, s16, s16);
s32 func_020d0858();
s32 func_02091234(void *, s8 *, s32, s32, u8);
extern const Names data_020e17e0;
extern s8 data_020f3b4c[];
extern s8 data_020f3b64[];
extern s8 data_020f3b7c[];
extern s8 data_020f3b64[];
extern s8 data_020f3b7c[];

s32 func_0204d478(Obj *self, s32 side, s32 anim, s32 frame, u8 loop, u8 check, s32 arg6, u8 arg7) {
    s8 *name;

    if (self->locked[side] == 1) {
        return;
    }
    if (self->mode == 1) {
        self->last[side] = anim;
        if (side == 0) {
            return 0;
        }
    }
    if (self->mode == 2) {
        self->last[side] = anim;
        if (side == 0) {
            return 0;
        }
    }
    if (self->mode == 0xFF) {
        self->last[side] = anim;
        if (side == 0) {
            return 0;
        }
    }
    if (self->anim[side] == 0x11 && self->frame[side] == 0x14 && anim == 0x65) {
        return 0;
    }
    if (anim == -1) {
        return 0;
    }
    if (anim != self->anim[side] || anim >= 0x63) {
        Names table = data_020e17e0;
        s8 model[0x40];
        s8 texture[0x40];

        if (anim >= 0x63 || anim < 0) {
            if (anim != -3) {
                func_02091ae8(&self->sprites[side], 0);
            }
            if (anim != 0x65) {
                self->anim[side] = -1;
            } else {
                self->anim[side] = 0x65;
            }
            self->last[side]  = self->anim[side];
            self->frame[side] = -1;
            return 0;
        }
        if (anim >= 0 && anim <= 0x10) {
            self->anim[side] = anim;
        }
        if (anim >= 0x63 || anim < 0 || func_020d06f4(name = table.names[anim]) == 0) {
            self->last[side] = self->anim[side];
            return 0;
        }
        self->last[side] = self->anim[side];
        if (frame == -1) {
            self->anim[side] = -1;
        } else {
            func_020d0504(model, data_020f3b4c, name);
            func_020d0504(texture, data_020f3b64, name);
            func_0209117c(&self->sprites[side], model, texture);
        }
        self->frame[side] = -1;
    }
    if (check && frame == self->frame[side]) {
        return;
    }
    if (func_02050238(self, anim) <= 0) {
        return 0;
    }
    if (frame < 0 || frame > func_02050238(self, anim)) {
        return 0;
    }
    name = func_02050250(self, anim, frame % (func_02050238(self, anim) + 1));
    if (func_020d06f4(name) == 0) {
        return 0;
    }
    if (func_020d0858(name, data_020f3b7c) == 0) {
        return 0;
    }
    if (loop == 0) {
        self->loop[side] = 0;
    } else {
        self->loop[side] = 1;
    }
    if (func_02091234(&self->sprites[side], name, self->loop[side], arg6, arg7) == 0) {
        return 0;
    }
    func_02091ae8(&self->sprites[side], 1);
    if (anim != 0x11) {
        self->pending[side] = 0;
    }
    self->anim[side]  = anim;
    self->frame[side] = frame;
    return 1;
}
