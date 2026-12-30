#include "m2c.h"

typedef struct {
    void *vtable;
    u8 screen;
    u8 layer;
} Command;

void func_02096474(void *, u8, u8);
void func_0209642c(void *);
extern u8 data_02113544[];

s32 func_020a6b44(Command *self) {
    if (self->screen != 2 && self->layer != 4) {
        func_02096474(data_02113544, self->screen, self->layer);
        return 0;
    }
    if (self->screen == 2) {
        u8 *const manager = data_02113544;
        func_02096474(manager, 0, 2);
        func_02096474(manager, 1, 2);
        func_02096474(manager, 0, 3);
        func_02096474(manager, 1, 3);
    }
    if (self->layer == 4) {
        u8 *const manager = data_02113544;
        func_02096474(manager, 0, 2);
        func_02096474(manager, 1, 2);
        func_02096474(manager, 0, 3);
        func_02096474(manager, 1, 3);
    }
    func_0209642c(data_02113544);
    return 0;
}
