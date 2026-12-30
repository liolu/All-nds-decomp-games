#include "m2c.h"

typedef struct {
    s32 unk_000;
    u8 archive[0x110];
    s32 state;
    s32 current;
    s32 wanted;
    s32 unk_120;
    s32 step;
    s32 alpha;
    s32 unk_12C;
    s16 layer;
    u8 unk_132[0x4A];
    char name[0x60];
    char formatA[0x20];
    char formatB[0x20];
} Obj;

void func_020d066c();
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_02083f7c();
s32 func_02084098();
s32 func_02084140();
s32 func_02084520();
s32 func_0208464c();
s32 func_020846ec();
s32 func_020847d0();
s32 func_02084974();
extern u8 data_020fe9bc[];

void func_02058a0c(Obj *self) {
    switch (self->state) {
        case 0:
            if (self->current != self->wanted) {
                self->state   = 1;
                self->current = self->wanted;
            }
            break;
        case 1:
            self->alpha = 0;
            func_02084974(data_020fe9bc, self->layer, 2, 1, 1);
            func_02084140(data_020fe9bc, self->layer, 2);
            func_02084974(data_020fe9bc, self->layer, 1, 1, 1);
            func_02084140(data_020fe9bc, self->layer, 1);
            self->state = 2;
            break;
        case 2: {
            char path[0x40];
            s32 index;
            s32 offset;
            s32 size;

            func_020d066c(path, self->formatA, self->current);
            index = func_01ff9930(self->archive, path);
            if (index < 0) {
                self->alpha = 0;
                self->state = 0;
                break;
            }
            offset = func_01ff99ac(self->archive, index);
            size   = func_01ff99f0(self->archive, index);
            if (func_02083f7c(data_020fe9bc, self->layer, 1, self->name, offset, size, 0, 1) == 0) {
                self->state = 0;
            } else {
                self->state = 3;
            }
            break;
        }
        case 3:
            if (func_02084098(data_020fe9bc, self->layer, 1) != 0) {
                self->step = 0;
                func_02084520(data_020fe9bc, self->layer, 1);
                self->state = 4;
            }
            break;
        case 4:
            switch (self->step) {
                case 0:
                    func_0208464c(data_020fe9bc, self->layer, 1);
                    break;
                case 1:
                    func_020846ec(data_020fe9bc, self->layer, 1);
                    break;
                case 2:
                    func_020847d0(data_020fe9bc, self->layer, 1);
                    self->state = 5;
                    break;
            }
            self->step++;
            break;
        case 5: {
            char path[0x40];
            s32 index;
            s32 offset;
            s32 size;

            func_020d066c(path, self->formatB, self->current);
            index = func_01ff9930(self->archive, path);
            if (index < 0) {
                self->alpha = 0;
                self->state = 0;
                break;
            }
            offset = func_01ff99ac(self->archive, index);
            size   = func_01ff99f0(self->archive, index);
            if (func_02083f7c(data_020fe9bc, self->layer, 2, self->name, offset, size, 0, 1) == 0) {
                self->state = 0;
            } else {
                self->state = 6;
            }
            break;
        }
        case 6:
            if (func_02084098(data_020fe9bc, self->layer, 2) != 0) {
                self->step = 0;
                func_02084520(data_020fe9bc, self->layer, 2);
                self->state = 7;
            }
            break;
        case 7:
            switch (self->step) {
                case 0:
                    func_0208464c(data_020fe9bc, self->layer, 2);
                    break;
                case 1:
                    func_020846ec(data_020fe9bc, self->layer, 2);
                    break;
                case 2:
                    func_020847d0(data_020fe9bc, self->layer, 2);
                    self->state = 8;
                    break;
            }
            self->step++;
            break;
        case 8:
            self->alpha = 0x1F;
            self->state = 0;
            break;
        case 9:
            self->alpha -= 3;
            if (self->alpha == 0) {
                self->state = 0;
            }
            break;
    }
}
