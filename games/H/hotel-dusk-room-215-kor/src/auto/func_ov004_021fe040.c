#include "m2c.h"

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    u8 pad_2AA[0x6B6];
    u8 unk_960[4];
} Obj;

void func_02027934(void *);
void func_0208a314(void *);
void func_020bd5b8(Mtx44 *);
void func_ov004_021ff018(Obj *, Mtx44 *);
void func_ov004_021ff33c(Obj *, Mtx44 *);
void func_ov004_021ff724(Obj *, Mtx44 *);
void func_ov004_021ff7d4(Obj *, Mtx44 *);

void func_ov004_021fe040(Obj *self) {
    Mtx44 mtx;

    if (self->unk_2A8 == 0) {
        return;
    }
    func_0208a314(self->unk_960);
    func_020bd5b8(&mtx);
    func_02027934(self->unk_00C);
    switch (self->unk_2A8) {
        case 0:
            break;
        case 1:
            func_ov004_021ff018(self, &mtx);
            break;
        case 2:
        case 3:
            func_ov004_021ff33c(self, &mtx);
            break;
        case 4:
            func_ov004_021ff724(self, &mtx);
            break;
        case 5:
        case 6:
            func_ov004_021ff7d4(self, &mtx);
            break;
    }
}
