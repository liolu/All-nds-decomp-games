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

void func_02026eb4(void *);
void func_ov021_021fcccc(void *);
void func_020893b4(void *, s32, s32, s32);
void func_020079fc(void *, s32);
void func_020079dc(void *);
void func_01ff98f8(void *);
void func_020840a4(void *, s32, s16, s32, s32);
void func_02083870(void *, s32, s16);
void func_0208b5e4(void *);
void func_02004f18(void *);
void func_020265f8(void *, s32);
void func_02065148(void *);
void func_02081c20(void *, s32);
void func_02082800(void *, s32);
void func_0200792c(void *);
void func_0208a3ac(void *, s32);
void func_0208aafc(void *, s32);
void func_02025b18(void *);
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_ov021_021ffe60;
extern u8 data_0210bc88[];
extern u8 data_02102044[];

s32 func_ov021_021fd284(Obj *self) {
    s32 i;

    func_02026eb4(self->ctx);
    func_ov021_021fcccc(self);
    func_020893b4(self->unk_4F8, 0, 0, 0);
    func_020079fc(data_020fdf08, 0x10);
    func_020079dc(data_020fdf08);
    func_01ff98f8(self->unk_660);
    func_01ff98f8(self->unk_770);
    for (i = 0; i < 0xE; i++) {
        func_020840a4(data_020fea78, 6, i, 1, 1);
        func_02083870(data_020fea78, 6, i);
    }
    func_0208b5e4(self->unk_4D4);
    func_02004f18(self->unk_4F4);
    func_020265f8(self->ctx, -1);
    if (data_ov021_021ffe60) {
        delete self->task;
    }
    func_02065148(self);
    func_02081c20(data_0210bc88, 1);
    func_02082800(data_0210bc88, 1);
    func_0200792c(data_020fdf08);
    func_0208a3ac(data_02102044, 0);
    func_0208a3ac(data_02102044, 1);
    func_0208aafc(data_02102044, 1);
    func_02025b18(self->ctx);
    return 1;
}
}
