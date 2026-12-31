/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x28];
    u32 type;
    u32 state;
    s32 mode;
    s32 frames;
    u8 pad38[0xC];
    s32 layer;
} Obj;

void func_020742ac(Obj *);
void func_020741dc(Obj *, s32, s32, s32);
void func_02074230(Obj *, s32, s32, s32);
s32 func_02074284(Obj *);
s32 func_02074298(Obj *);
void func_02031348(s32, s32);
void func_020313a4(s32, s32);
s32 func_02031400(void);
s32 func_0203141c(void);

void func_020744c0(Obj *self) {
    if (self->state == 0) {
        return;
    }
    func_020742ac(self);
    switch (self->type) {
    case 2:
    case 3:
        switch (self->state) {
        case 1: {
            s32 level = self->type == 1 ? 0x10 : -0x10;

            switch (self->mode) {
            case 0:
                func_020741dc(self, self->layer, level, self->frames);
                break;
            case 1:
                func_02074230(self, self->layer, level, self->frames);
                break;
            case 0x8000:
            default:
                func_020741dc(self, self->layer, level, self->frames);
                func_02074230(self, self->layer, level, self->frames);
                break;
            }
            self->state = 2;
            break;
        }
        case 3:
            switch (self->mode) {
            case 0:
                func_020741dc(self, self->layer, 0, self->frames);
                break;
            case 1:
                func_02074230(self, self->layer, 0, self->frames);
                break;
            case 0x8000:
            default:
                func_020741dc(self, self->layer, 0, self->frames);
                func_02074230(self, self->layer, 0, self->frames);
                break;
            }
            self->state = 4;
            break;
        case 2:
        case 4:
            switch (self->mode) {
            case 0:
                if (func_02074284(self) == 0) {
                    self->state = 0;
                }
                break;
            case 1:
                if (func_02074298(self) == 0) {
                    self->state = 0;
                }
                break;
            case 0x8000:
            default:
                if (func_02074284(self) == 0 && func_02074298(self) == 0) {
                    self->state = 0;
                }
                break;
            }
            break;
        }
        break;
    case 4:
        break;
    case 0:
    case 1:
    default:
        switch (self->state) {
        case 1: {
            s32 level = self->type == 1 ? 0x10 : -0x10;

            switch (self->mode) {
            case 0:
                func_02031348(self->frames, level);
                break;
            case 1:
                func_020313a4(self->frames, level);
                break;
            case 0x8000:
            default:
                func_02031348(self->frames, level);
                func_020313a4(self->frames, level);
                break;
            }
            self->state = 2;
            break;
        }
        case 3:
            switch (self->mode) {
            case 0:
                func_02031348(self->frames, 0);
                break;
            case 1:
                func_020313a4(self->frames, 0);
                break;
            case 0x8000:
            default:
                func_02031348(self->frames, 0);
                func_020313a4(self->frames, 0);
                break;
            }
            self->state = 4;
            break;
        case 2:
        case 4:
            switch (self->mode) {
            case 0:
                if (func_02031400() == 0) {
                    self->state = 0;
                }
                break;
            case 1:
                if (func_0203141c() == 0) {
                    self->state = 0;
                }
                break;
            case 0x8000:
            default:
                if (func_02031400() == 0 && func_0203141c() == 0) {
                    self->state = 0;
                }
                break;
            }
            if (func_02031400() == 0) {
                self->state = 0;
            }
            break;
        }
        break;
    }
}
