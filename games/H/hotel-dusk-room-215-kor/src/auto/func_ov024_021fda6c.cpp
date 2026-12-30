#include "m2c.h"

class Task {
public:
    virtual ~Task();
};

extern "C" {
typedef struct {
    u8 pad[0xC];
    u8 ctx[0x2A4];
    Task *task;
    u8 pad_2B4[0x34];
    u8 cam[0x170];
    u8 unk_458[0xEE];
    u8 ownsTask;
} Obj;

void func_020278e0(void *, s32);
void func_0209a080(void *, s32);
void func_02026f14(void *, s32);
void func_02089c84(void *, s32, s32, s32);
void func_020079ec(void *, s32);
void func_020079cc(void *);
void func_0208f618(void *, s32, s32);
void func_0208f6d0(void *, s32, s32);
void func_0207f848(void *, s32);
void func_0208cd80(void *);
void func_02084974(void *, s32, s16, s32, s32);
void func_02084140(void *, s32, s16);
void func_ov024_0220304c(void *);
void func_0206585c(void *);
void func_0200791c(void *);
void func_0208ad44(void *, s32);
void func_0208b3e0(void *, s32);
void func_ov024_02203f64(void *, s32);
extern u8 data_021105f8[];
extern u8 data_020fde48[];
extern u8 data_02107bac[];
extern u8 data_020fdcd8[];
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];

s32 func_ov024_021fda6c(Obj *self) {
    s32 i;

    func_020278e0(self->ctx, 0);
    func_0209a080(data_021105f8, 0xB);
    func_02026f14(self->ctx, -1);
    func_02089c84(self->cam, 0, 0, 0);
    func_020079ec(data_020fde48, 0x10);
    func_020079cc(data_020fde48);
    func_0208f618(data_02107bac, 0x27, 0);
    func_0208f6d0(data_02107bac, 0x27, 0);
    func_0207f848(data_020fdcd8, 8);
    func_0208cd80(self->unk_458);
    for (i = 0; i < 0x10; i++) {
        func_02084974(data_020fe9bc, 6, i, 1, 1);
        func_02084140(data_020fe9bc, 6, i);
    }
    func_ov024_0220304c(self);
    func_02084974(data_020fe9bc, 6, 30, 1, 1);
    func_02084140(data_020fe9bc, 6, 30);
    func_02084974(data_020fe9bc, 6, 31, 1, 1);
    func_02084140(data_020fe9bc, 6, 31);
    func_02084974(data_020fe9bc, 6, 0, 1, 1);
    func_02084140(data_020fe9bc, 6, 0);
    func_02084974(data_020fe9bc, 6, 1, 1, 1);
    func_02084140(data_020fe9bc, 6, 1);
    func_02084974(data_020fe9bc, 6, 2, 1, 1);
    func_02084140(data_020fe9bc, 6, 2);
    func_0208cd80(self->unk_458);
    func_0206585c(self);
    func_0200791c(data_020fde48);
    func_0208ad44(data_02101f88, 0);
    func_0208ad44(data_02101f88, 1);
    func_0208b3e0(data_02101f88, 1);
    if (self->ownsTask) {
        delete self->task;
    }
    func_ov024_02203f64(self, 6);
    return 1;
}
}
