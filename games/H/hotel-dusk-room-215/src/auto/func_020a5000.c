#include "m2c.h"

typedef struct {
    void *vtable;
    u8 screen;
    u8 layer;
} Command;

void func_02094ae4(void *, u8, u8);
void func_02094a9c(void *);
extern u8 data_0211003c[];

s32 func_020a5000(Command *self) {
    if (self->screen != 2 && self->layer != 4) {
        func_02094ae4(data_0211003c, self->screen, self->layer);
        return 0;
    }
    if (self->screen == 2) {
        u8 *const manager = data_0211003c;
        func_02094ae4(manager, 0, 2);
        func_02094ae4(manager, 1, 2);
        func_02094ae4(manager, 0, 3);
        func_02094ae4(manager, 1, 3);
    }
    if (self->layer == 4) {
        u8 *const manager = data_0211003c;
        func_02094ae4(manager, 0, 2);
        func_02094ae4(manager, 1, 2);
        func_02094ae4(manager, 0, 3);
        func_02094ae4(manager, 1, 3);
    }
    func_02094a9c(data_0211003c);
    return 0;
}
