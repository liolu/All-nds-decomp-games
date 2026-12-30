#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x20];
    u8 unk_24[0x20];
    u8 unk_44[0x20];
    s32 unk_64[8];
    s32 unk_84[9];
    s16 id;
    s16 count;
} Obj;

extern u8 data_020fa120[];
s32 func_020d0710(void *dst, void *src);

s32 func_0208d2ac(Obj *self, s32 arg1, void *name) {
    func_020d0710(self->unk_04, name);
    func_020d0710(self->unk_24, name);
    __memcpy(self->unk_44, data_020fa120, 1);
    self->count = 0;
}
