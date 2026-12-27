#include "m2c.h"

typedef struct {
    void *vtable;
    u8 mode;
    u8 index;
    s32 kind;
} Command;

void func_0204d734(void *, u8, f32, f32);
void func_0205216c(void *, u8, f32);
void func_02051358();
void func_0204d42c(void *, u8, f32, f32);
void func_0205131c();
void func_0204fe58();
extern u8 data_020ff87c[];

s32 func_020a6008(Command *self) {
    switch (self->kind) {
        case 0:
            switch (self->mode) {
                case 0:
                    func_0204d734(data_020ff87c, self->index, -1.0f, 0.05f);
                    break;
                case 1:
                    func_0204d734(data_020ff87c, self->index, 0.0f, 0.05f);
                    break;
                case 2:
                    func_0205216c(data_020ff87c, self->index, 0.01f);
                    break;
                case 3:
                    func_0205216c(data_020ff87c, self->index, 0.05f);
                    break;
                default:
                    func_02051358(data_020ff87c, self->index, self->mode);
                    break;
            }
            break;
        case 1:
            switch (self->mode) {
                case 0:
                    func_0204d42c(data_020ff87c, self->index, 0.0f, 0.05f);
                    break;
                case 1:
                    func_0204d42c(data_020ff87c, self->index, 1.0f, 0.05f);
                    break;
                default:
                    func_0205131c(data_020ff87c, self->index, self->mode);
                    break;
            }
            break;
        case 2:
            switch (self->mode) {
                case 0:
                    func_0204fe58(data_020ff87c, self->index, -0x10, 0x1E);
                    break;
                case 1:
                    func_0204fe58(data_020ff87c, self->index, 0x10, 0x1E);
                    break;
                default:
                    func_0204fe58(data_020ff87c, self->index, 0, 0x1E);
                    break;
            }
            break;
    }
    return 0;
}
