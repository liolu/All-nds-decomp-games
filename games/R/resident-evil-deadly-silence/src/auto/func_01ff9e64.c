/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk0;
    s32 offset;
} Header;

typedef struct {
    u8 unk_00[0xC];
    Header *header;
    u8 unk_10[0x10];
    u32 render[0x15];
    u32 mask;
} Model;

typedef struct {
    Model *model;
} Object;

void func_0200e6c0(u8 *arg0, s32 arg1);
void func_0200e66c(u8 *arg0, s32 arg1);
void func_020f75ac(u32 *arg0);

/* Draws the parts of a model that its mask enables. */
void func_01ff9e64(Object *self) {
    u8 *data;
    u32 mask;
    u32 i;
    u32 mask2;
    s32 first;

    first = 0;
    mask  = self->model->mask;
    while (!(mask & 1)) {
        mask >>= 1;
        first++;
    }
    data = (u8 *) self->model->header + self->model->header->offset;
    i    = first;
    do {
        if (mask & 1) {
            func_0200e6c0(data, i);
        }
        i++;
        mask >>= 1;
    } while (mask != 0);
    func_020f75ac(self->model->render);
    mask2 = self->model->mask >> first;
    do {
        if (mask2 & 1) {
            func_0200e66c(data, first);
        }
        first++;
        mask2 >>= 1;
    } while (mask2 != 0);
}
