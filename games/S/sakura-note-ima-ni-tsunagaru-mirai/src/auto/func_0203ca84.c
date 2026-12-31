/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    void *buf;
} Obj;

typedef struct {
    u8 pad_000[0x604];
    u16 count;
    u16 pad_606;
    Obj *objs[1];
} Owner;

void func_01ffebac(void *heap, void *p);
extern u8 data_020af480[];

void func_0203ca84(Owner *self, s32 idx) {
    if (self->objs[idx] == 0 || self->objs[idx]->buf == 0) {
        return;
    }
    if (self->objs[idx]->buf != 0) {
        func_01ffebac(data_020af480, self->objs[idx]->buf);
        self->objs[idx]->buf = 0;
    }
    if (self->objs[idx] != 0) {
        func_01ffebac(data_020af480, self->objs[idx]);
        self->objs[idx] = 0;
    }
    self->count--;
}
