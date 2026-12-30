#include "m2c.h"

typedef struct {
    void *vtable;
    u8 screen;
    u8 layer;
} Command;

void func_020962a0(void *, u8, u8);
void func_02096258(void *);
extern u8 data_021104a8[];

s32 func_020a6528(Command *self) {
    if (self->screen != 2 && self->layer != 4) {
        func_020962a0(data_021104a8, self->screen, self->layer);
        return 0;
    }
    if (self->screen == 2) {
        u8 *const manager = data_021104a8;
        func_020962a0(manager, 0, 2);
        func_020962a0(manager, 1, 2);
        func_020962a0(manager, 0, 3);
        func_020962a0(manager, 1, 3);
    }
    if (self->layer == 4) {
        u8 *const manager = data_021104a8;
        func_020962a0(manager, 0, 2);
        func_020962a0(manager, 1, 2);
        func_020962a0(manager, 0, 3);
        func_020962a0(manager, 1, 3);
    }
    func_02096258(data_021104a8);
    return 0;
}
