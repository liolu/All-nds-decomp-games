#include "m2c.h"

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
} Part;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x548];
    Part unk_554;
    Part unk_574;
    Part unk_594;
    u8 unk_5B4[4];
} Obj;

extern u8 data_020fdc6c[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];
void func_020079cc(void *);
void func_0200791c(void *);
void func_020079ec(void *, s32);
void func_0200afb0(void *);
void func_02026f14(void *, s32);
void func_0202784c(void *);
void func_02027c40(void *);
void func_0206585c(Obj *);
void func_02083478(void *, s32, s32);
s32 func_02084140(void *, s32, s16);
s32 func_02084974(void *, s32, s16, s32, u8);
void func_02089c84(void *, u8, u8, u8);
void func_0208ad44(void *, s32);
void func_0208b3e0(void *, s32);
void func_0208cd80(Part *);
extern u8 data_020fe0a0[];
void func_0200a400(void *, s32, s32, s32, s16);
void func_ov005_021fd7d0(Obj *);

s32 func_ov005_021fdb3c(Obj *self) {
    func_0202784c(self->unk_00C);
    func_ov005_021fd7d0(self);
    func_02089c84(self->unk_5B4, 0, 0, 0);
    func_020079ec(data_020fde48, 0x10);
    func_020079cc(data_020fde48);
    func_02084974(data_020fe9bc, 6, 0xA, 1, 1);
    func_02084140(data_020fe9bc, 6, 0xA);
    func_02084974(data_020fe9bc, 6, 0xB, 1, 1);
    func_02084140(data_020fe9bc, 6, 0xB);
    func_02084974(data_020fe9bc, 6, 0xC, 1, 1);
    func_02084140(data_020fe9bc, 6, 0xC);
    func_02084974(data_020fe9bc, 6, 0xD, 1, 1);
    func_02084140(data_020fe9bc, 6, 0xD);
    func_02084974(data_020fe9bc, 6, 0xE, 1, 1);
    func_02084140(data_020fe9bc, 6, 0xE);
    func_02084974(data_020fe9bc, 1, 0, 1, 1);
    func_02084140(data_020fe9bc, 1, 0);
    func_02084974(data_020fe9bc, 1, 1, 1, 1);
    func_02084140(data_020fe9bc, 1, 1);
    func_02084974(data_020fe9bc, 1, 2, 1, 1);
    func_02084140(data_020fe9bc, 1, 2);
    func_02026f14(self->unk_00C, -1);
    func_0208cd80(&self->unk_554);
    func_0208cd80(&self->unk_574);
    func_0208cd80(&self->unk_594);
    func_0206585c(self);
    func_0200791c(data_020fde48);
    func_0208ad44(data_02101f88, 0);
    func_0208ad44(data_02101f88, 1);
    func_02083478(data_0210c074, 0, 0xC);
    func_02083478(data_0210c074, 1, 0xC);
    func_0200a400(data_020fe0a0, -1, 0x7F, 0, 8);
    func_0200afb0(data_020fdc6c);
    func_0208b3e0(data_02101f88, 1);
    func_02027c40(self->unk_00C);
    return 1;
}
