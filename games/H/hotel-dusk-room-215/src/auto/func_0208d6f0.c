#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64[8];
    s32 unk_84[9];
    s16 id;
    s16 count;
    u8 unk_AC[0x800];
    u8 unk_8AC;
} Obj;

void func_02083c54();
void func_02083420();
void func_0208b518();
void func_0208ec4c();
extern s32 data_020fe578[];

void func_0208d6f0(Obj *self) {
    s16 id;
    s16 count;
    s16 i;

    if (self->unk_8AC == 0) {
        return;
    }
    id = self->id;
    if (id >= 0) {
        count = self->count;
        for (i = 0; i < count; i++) {
            func_02083c54(data_020fe578, id, i, 1, 1);
            func_02083420(data_020fe578, id, i);
        }
    }
    func_0208b518(self->unk_64);
    func_0208ec4c(self->unk_84);
    self->unk_8AC = 0;
}
