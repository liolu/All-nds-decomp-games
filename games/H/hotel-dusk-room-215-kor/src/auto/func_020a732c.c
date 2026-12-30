#include "m2c.h"

typedef struct {
    void *vtable;
    u8 mode;
    u8 index;
    s32 kind;
} Command;

void func_0204e030(void *, u8, f32, f32);
void func_02052ab4(void *, u8, f32);
void func_02051ca0();
void func_0204dd28(void *, u8, f32, f32);
void func_02051c64();
void func_020507a0();
extern u8 data_020ffcc0[];

s32 func_020a732c(Command *self) {
    switch (self->kind) {
        case 0:
            switch (self->mode) {
                case 0:
                    func_0204e030(data_020ffcc0, self->index, -1.0f, 0.05f);
                    break;
                case 1:
                    func_0204e030(data_020ffcc0, self->index, 0.0f, 0.05f);
                    break;
                case 2:
                    func_02052ab4(data_020ffcc0, self->index, 0.01f);
                    break;
                case 3:
                    func_02052ab4(data_020ffcc0, self->index, 0.05f);
                    break;
                default:
                    func_02051ca0(data_020ffcc0, self->index, self->mode);
                    break;
            }
            break;
        case 1:
            switch (self->mode) {
                case 0:
                    func_0204dd28(data_020ffcc0, self->index, 0.0f, 0.05f);
                    break;
                case 1:
                    func_0204dd28(data_020ffcc0, self->index, 1.0f, 0.05f);
                    break;
                default:
                    func_02051c64(data_020ffcc0, self->index, self->mode);
                    break;
            }
            break;
        case 2:
            switch (self->mode) {
                case 0:
                    func_020507a0(data_020ffcc0, self->index, -0x10, 0x1E);
                    break;
                case 1:
                    func_020507a0(data_020ffcc0, self->index, 0x10, 0x1E);
                    break;
                default:
                    func_020507a0(data_020ffcc0, self->index, 0, 0x1E);
                    break;
            }
            break;
    }
    return 0;
}
