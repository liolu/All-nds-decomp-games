#include "m2c.h"

class Task {
public:
    virtual ~Task();
};

extern "C" {
typedef struct {
    u8 pad[0xC];
    u8 ctx[0x12DC];
    u8 unk_12E8[0x188];
    u8 unk_1470[0x220];
    void *unk_1690;
    s32 unk_1694;
    s32 unk_1698;
    s32 unk_169C;
    u8 unk_16A0[0x2EC];
    void *unk_198C;
    Task *task;
    u8 unk_1994;
} Obj;

void func_0202784c(void *);
void func_ov020_021fd7f0(void *);
void func_020079ec(void *, s32);
void func_020079cc(void *);
void func_01ff98f8(void *);
void func_02084974(void *, s32, s16, s32, s32);
void func_02084140(void *, s32, s16);
void func_020841cc(void *, s32);
void func_02086774(void *);
void func_0208cd80(void *);
void func_02004f08(void *);
void func_02026f14(void *, s32);
void func_0206585c(void *);
void func_020824f0(void *, s32);
void func_020830d0(void *, s32);
void func_0208ad44(void *, s32);
void func_0208b3e0(void *, s32);
void func_0208b458(void *, s32, s32);
void func_0209cfe0(void *);
void func_020dbfb0(void *, s32, s32, void *);
void func_02081e7c(void *, s32, s32);
void func_020263e0(void *);
void func_ov020_02201eac(void *, s32, s32);
void func_02025b28();
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];
extern u8 data_02101f88[];

s32 func_ov020_021fdc94(Obj *self) {
    s32 i;

    func_0202784c(self->ctx);
    func_ov020_021fd7f0(self);
    func_020079ec(data_020fde48, 0x10);
    func_020079cc(data_020fde48);
    func_020079ec(data_020fde48, 0x10);
    func_020079cc(data_020fde48);
    func_01ff98f8(self->unk_1470);
    for (i = 0; i < 0x15; i++) {
        func_02084974(data_020fe9bc, 6, i, 1, 1);
        func_02084140(data_020fe9bc, 6, i);
    }
    func_020841cc(data_020fe9bc, 6);
    func_02086774(data_020fe9bc);
    func_0208cd80(self->unk_12E8);
    func_0206585c(self);
    func_02026f14(self->ctx, -1);
    func_020824f0(data_0210c074, 1);
    func_020830d0(data_0210c074, 1);
    func_0208ad44(data_02101f88, 0);
    func_0208ad44(data_02101f88, 1);
    func_0208b3e0(data_02101f88, 1);
    func_0208b458(data_02101f88, 0, 1);
    func_0209cfe0(self->unk_16A0);
    func_020dbfb0(self->unk_1690, 0x10, 8, (void *) func_02025b28);
    self->unk_1690 = 0;
    self->unk_1694 = 0;
    self->unk_1698 = 0;
    func_02081e7c(data_0210c074, 0, 0);
    if (self->unk_1994) {
        delete self->task;
    }
    func_020263e0(self->ctx);
    func_ov020_02201eac(self, 0, 0);
    if (self->unk_198C != 0) {
        func_02004f08(self->unk_198C);
    }
    return 1;
}
}
