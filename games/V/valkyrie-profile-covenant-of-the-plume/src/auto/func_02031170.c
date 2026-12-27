/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad_000[0x10];
    s32 unk_10;
    u8 pad_014[0xAC];
    u8 unk_C0[0x104];
    s32 unk_1C4;
    s32 unk_1C8;
    u8 pad_1CC[8];
    s32 unk_1D4;
} Obj;

s32 func_020320fc(s32 a, s32 *err);
void func_02031694(Obj *self, s32 err);
s32 func_02034e48(s32 a, s32 b, s32 c, s64 offset, s64 size);
void func_020138cc(void *a, s32 b);
void func_0202ce80(s32 a, void *b);
extern M2C_UNK data_02097d68;

void func_02031170(Obj *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 err;

    if (arg1 != 0) {
        self->unk_1C4 = arg1;
    } else if (self->unk_1C8 != 0) {
        self->unk_1C4 = self->unk_1C8;
    } else {
        self->unk_1C8 = func_020320fc(self->unk_10, &err);
        if (err != 0 || self->unk_1C8 == 0) {
            func_0202ce80(0, &data_02097d68);
            func_02031694(self, -1);
            return;
        }
        self->unk_1C4 = self->unk_1C8;
    }
    if (func_02034e48(self->unk_1D4, self->unk_1C4, arg2, (u32) arg3, (u32) arg5) == 0) {
        func_02031694(self, -1);
        return;
    }
    func_020138cc(self->unk_C0, arg2);
}
