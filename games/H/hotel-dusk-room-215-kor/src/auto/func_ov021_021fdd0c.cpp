#include "m2c.h"

class Task {
public:
    virtual ~Task();
};

extern "C" {
typedef struct {
    u8 pad[0xC];
    u8 ctx[0x2AC];
    Task *task;
    u8 pad_2BC[0x218];
    u8 unk_4D4[0x20];
    void *unk_4F4;
    u8 unk_4F8[0x168];
    u8 unk_660[0x110];
    u8 unk_770[0x110];
} Obj;

void func_0202784c(void *);
void func_ov021_021fd74c(void *);
void func_02089c84(void *, s32, s32, s32);
void func_020079ec(void *, s32);
void func_020079cc(void *);
void func_01ff98f8(void *);
void func_02084974(void *, s32, s16, s32, s32);
void func_02084140(void *, s32, s16);
void func_0208cd80(void *);
void func_02004f08(void *);
void func_02026f14(void *, s32);
void func_0206585c(void *);
void func_020824f0(void *, s32);
void func_020830d0(void *, s32);
void func_0200791c(void *);
void func_0208ad44(void *, s32);
void func_0208b3e0(void *, s32);
void func_020263e0(void *);
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_ov021_02200880;
extern u8 data_0210c074[];
extern u8 data_02101f88[];

s32 func_ov021_021fdd0c(Obj *self) {
    s32 i;

    func_0202784c(self->ctx);
    func_ov021_021fd74c(self);
    func_02089c84(self->unk_4F8, 0, 0, 0);
    func_020079ec(data_020fde48, 0x10);
    func_020079cc(data_020fde48);
    func_01ff98f8(self->unk_660);
    func_01ff98f8(self->unk_770);
    for (i = 0; i < 0xE; i++) {
        func_02084974(data_020fe9bc, 6, i, 1, 1);
        func_02084140(data_020fe9bc, 6, i);
    }
    func_0208cd80(self->unk_4D4);
    func_02004f08(self->unk_4F4);
    func_02026f14(self->ctx, -1);
    if (data_ov021_02200880) {
        delete self->task;
    }
    func_0206585c(self);
    func_020824f0(data_0210c074, 1);
    func_020830d0(data_0210c074, 1);
    func_0200791c(data_020fde48);
    func_0208ad44(data_02101f88, 0);
    func_0208ad44(data_02101f88, 1);
    func_0208b3e0(data_02101f88, 1);
    func_020263e0(self->ctx);
    return 1;
}
}
