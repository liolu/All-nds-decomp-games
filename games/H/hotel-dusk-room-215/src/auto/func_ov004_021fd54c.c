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

void func_02026ebc(void *);
void func_020895f4(void *);
void func_020bc890(Mtx44 *);
void func_ov004_021fe644(Obj *, Mtx44 *);
void func_ov004_021fe968(Obj *, Mtx44 *);
void func_ov004_021fed50(Obj *, Mtx44 *);
void func_ov004_021fee00(Obj *, Mtx44 *);

void func_ov004_021fd54c(Obj *self) {
    Mtx44 mtx;

    if (self->unk_2A8 == 0) {
        return;
    }
    func_020895f4(self->unk_960);
    func_020bc890(&mtx);
    func_02026ebc(self->unk_00C);
    switch (self->unk_2A8) {
        case 0:
            break;
        case 1:
            func_ov004_021fe644(self, &mtx);
            break;
        case 2:
        case 3:
            func_ov004_021fe968(self, &mtx);
            break;
        case 4:
            func_ov004_021fed50(self, &mtx);
            break;
        case 5:
        case 6:
            func_ov004_021fee00(self, &mtx);
            break;
    }
}
