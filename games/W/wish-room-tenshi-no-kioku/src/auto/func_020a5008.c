#include "m2c.h"

typedef struct {
    void *vtable;
    u8 screen;
    u8 layer;
} Command;

void func_02094bb0(void *, u8, u8);
void func_02094b68(void *);
extern u8 data_021100bc[];

s32 func_020a5008(Command *self) {
    if (self->screen != 2 && self->layer != 4) {
        func_02094bb0(data_021100bc, self->screen, self->layer);
        return 0;
    }
    if (self->screen == 2) {
        u8 *const manager = data_021100bc;
        func_02094bb0(manager, 0, 2);
        func_02094bb0(manager, 1, 2);
        func_02094bb0(manager, 0, 3);
        func_02094bb0(manager, 1, 3);
    }
    if (self->layer == 4) {
        u8 *const manager = data_021100bc;
        func_02094bb0(manager, 0, 2);
        func_02094bb0(manager, 1, 2);
        func_02094bb0(manager, 0, 3);
        func_02094bb0(manager, 1, 3);
    }
    func_02094b68(data_021100bc);
    return 0;
}
