#include "m2c.h"

typedef struct {
    s32 unk_0;
    void *data;
    s32 unk_8;
    s32 unk_C;
} Table;

void func_02004f38(void *ptr);

void func_020b6fb4(Table *self) {
    func_02004f38(self->data);
    self->data  = NULL;
    self->unk_8 = 0;
    self->unk_C = 0;
}
