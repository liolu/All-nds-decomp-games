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

void func_02026f9c(void *);
void func_02089a44(void *);
void func_020bcb7c(Mtx44 *);
void func_ov004_021fe6c4(Obj *, Mtx44 *);
void func_ov004_021fe9e8(Obj *, Mtx44 *);
void func_ov004_021fedd0(Obj *, Mtx44 *);
void func_ov004_021fee80(Obj *, Mtx44 *);

void func_ov004_021fd5cc(Obj *self) {
    Mtx44 mtx;

    if (self->unk_2A8 == 0) {
        return;
    }
    func_02089a44(self->unk_960);
    func_020bcb7c(&mtx);
    func_02026f9c(self->unk_00C);
    switch (self->unk_2A8) {
        case 0:
            break;
        case 1:
            func_ov004_021fe6c4(self, &mtx);
            break;
        case 2:
        case 3:
            func_ov004_021fe9e8(self, &mtx);
            break;
        case 4:
            func_ov004_021fedd0(self, &mtx);
            break;
        case 5:
        case 6:
            func_ov004_021fee80(self, &mtx);
            break;
    }
}
