#include "m2c.h"

typedef struct {
    void *vtable;
    u8 mode;
    u8 index;
    s32 kind;
} Command;

void func_0204dbb4(void *, u8, f32, f32);
void func_020525ec(void *, u8, f32);
void func_020517d8();
void func_0204d8ac(void *, u8, f32, f32);
void func_0205179c();
void func_020502d8();
extern u8 data_020ffd7c[];

s32 func_020a6010(Command *self) {
    switch (self->kind) {
        case 0:
            switch (self->mode) {
                case 0:
                    func_0204dbb4(data_020ffd7c, self->index, -1.0f, 0.05f);
                    break;
                case 1:
                    func_0204dbb4(data_020ffd7c, self->index, 0.0f, 0.05f);
                    break;
                case 2:
                    func_020525ec(data_020ffd7c, self->index, 0.01f);
                    break;
                case 3:
                    func_020525ec(data_020ffd7c, self->index, 0.05f);
                    break;
                default:
                    func_020517d8(data_020ffd7c, self->index, self->mode);
                    break;
            }
            break;
        case 1:
            switch (self->mode) {
                case 0:
                    func_0204d8ac(data_020ffd7c, self->index, 0.0f, 0.05f);
                    break;
                case 1:
                    func_0204d8ac(data_020ffd7c, self->index, 1.0f, 0.05f);
                    break;
                default:
                    func_0205179c(data_020ffd7c, self->index, self->mode);
                    break;
            }
            break;
        case 2:
            switch (self->mode) {
                case 0:
                    func_020502d8(data_020ffd7c, self->index, -0x10, 0x1E);
                    break;
                case 1:
                    func_020502d8(data_020ffd7c, self->index, 0x10, 0x1E);
                    break;
                default:
                    func_020502d8(data_020ffd7c, self->index, 0, 0x1E);
                    break;
            }
            break;
    }
    return 0;
}
