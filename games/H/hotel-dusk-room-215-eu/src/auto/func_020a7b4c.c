#include "m2c.h"

typedef struct {
    void *vtable;
    u8 mode;
    u8 index;
    s32 kind;
} Command;

void func_0204e39c(void *, u8, f32, f32);
void func_02052e18(void *, u8, f32);
void func_02052004();
void func_0204e094(void *, u8, f32, f32);
void func_02051fc8();
void func_02050b04();
extern u8 data_02102d5c[];

s32 func_020a7b4c(Command *self) {
    switch (self->kind) {
        case 0:
            switch (self->mode) {
                case 0:
                    func_0204e39c(data_02102d5c, self->index, -1.0f, 0.05f);
                    break;
                case 1:
                    func_0204e39c(data_02102d5c, self->index, 0.0f, 0.05f);
                    break;
                case 2:
                    func_02052e18(data_02102d5c, self->index, 0.01f);
                    break;
                case 3:
                    func_02052e18(data_02102d5c, self->index, 0.05f);
                    break;
                default:
                    func_02052004(data_02102d5c, self->index, self->mode);
                    break;
            }
            break;
        case 1:
            switch (self->mode) {
                case 0:
                    func_0204e094(data_02102d5c, self->index, 0.0f, 0.05f);
                    break;
                case 1:
                    func_0204e094(data_02102d5c, self->index, 1.0f, 0.05f);
                    break;
                default:
                    func_02051fc8(data_02102d5c, self->index, self->mode);
                    break;
            }
            break;
        case 2:
            switch (self->mode) {
                case 0:
                    func_02050b04(data_02102d5c, self->index, -0x10, 0x1E);
                    break;
                case 1:
                    func_02050b04(data_02102d5c, self->index, 0x10, 0x1E);
                    break;
                default:
                    func_02050b04(data_02102d5c, self->index, 0, 0x1E);
                    break;
            }
            break;
    }
    return 0;
}
