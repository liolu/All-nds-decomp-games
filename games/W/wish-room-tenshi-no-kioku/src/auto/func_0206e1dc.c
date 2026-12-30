#include "m2c.h"

typedef struct {
    u8 unk_000[0x2F8];
    s16 timer;
} Obj;

typedef struct {
    u8 touched;
    s32 unk_04[4];
    s32 x;
    s32 y;
} Touch;

void func_0208dd4c();
void func_0208dc44(void *, s32, s32, s32, s32, s32, s32);
extern s32 data_021077c0;
extern Touch data_021f4ac4;

void func_0206e1dc(Obj *self, s32 id) {
    if (self->timer < 0) {
        return;
    }
    switch (self->timer) {
        case 0:
            func_0208dd4c(&data_021077c0, 0x10, id);
            func_0208dc44(&data_021077c0, 0x10, id, (s16) (data_021f4ac4.y + 1), (s16) (data_021f4ac4.x + 1), 0x80000000, -1);
            break;
        case 30:
            func_0208dd4c(&data_021077c0, 0x10, id);
            func_0208dc44(&data_021077c0, 0x10, id, (s16) data_021f4ac4.y, (s16) data_021f4ac4.x, 0x80000000, -1);
            self->timer = -1;
            return;
    }
    self->timer++;
}
