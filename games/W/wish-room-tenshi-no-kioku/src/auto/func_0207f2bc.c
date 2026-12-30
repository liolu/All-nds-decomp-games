#include "m2c.h"

typedef struct {
    u8 pad_00[0x44];
    s16 count;
    s16 ids[6];
    u8 kind;
    u8 pad_53[0x11];
    s32 unk_64;
} Obj;

s32 func_020803e4(void *, s32, Obj *, s32, s32, s32, s8, s8, s32);
extern s32 data_020f99c0[];
extern u8 data_020fe758[];
extern s16 data_021f4ff4;

s16 func_0207f2bc(Obj *self, s32 kind, s32 arg2, s32 arg3, s32 arg4, s8 arg5, s8 arg6, s32 arg7) {

    s16 id = 0;

    if (self->count >= 6 || self->ids[self->count] >= 0) {
        goto end;
    }
    self->ids[self->count] = func_020803e4(data_020fe758, kind, self, arg2, arg3, arg4, arg5, arg6, arg7);
    id                     = self->ids[self->count];
    self->kind             = kind;
    self->count++;
    data_020f99c0[data_021f4ff4] = self->unk_64;
    data_021f4ff4++;
end:
    return id;
}
