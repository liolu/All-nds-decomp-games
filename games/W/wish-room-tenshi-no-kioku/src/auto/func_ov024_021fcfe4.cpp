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

void func_02026f48(void *, s32);
void func_02098608(void *, s32);
void func_020265f8(void *, s32);
void func_020893b4(void *, s32, s32, s32);
void func_020079fc(void *, s32);
void func_020079dc(void *);
void func_0208dd4c(void *, s32, s32);
void func_0208de04(void *, s32, s32);
void func_0207ef78(void *, s32);
void func_0208b5e4(void *);
void func_020840a4(void *, s32, s16, s32, s32);
void func_02083870(void *, s32, s16);
void func_ov024_02202540(void *);
void func_02065148(void *);
void func_0200792c(void *);
void func_0208a3ac(void *, s32);
void func_0208aafc(void *, s32);
void func_ov024_02203458(void *, s32);
extern u8 data_0211020c[];
extern u8 data_020fdf08[];
extern u8 data_021077c0[];
extern u8 data_020fdd98[];
extern u8 data_020fea78[];
extern u8 data_02102044[];

s32 func_ov024_021fcfe4(Obj *self) {
    s32 i;

    func_02026f48(self->ctx, 0);
    func_02098608(data_0211020c, 0xB);
    func_020265f8(self->ctx, -1);
    func_020893b4(self->cam, 0, 0, 0);
    func_020079fc(data_020fdf08, 0x10);
    func_020079dc(data_020fdf08);
    func_0208dd4c(data_021077c0, 0x27, 0);
    func_0208de04(data_021077c0, 0x27, 0);
    func_0207ef78(data_020fdd98, 8);
    func_0208b5e4(self->unk_458);
    for (i = 0; i < 0x10; i++) {
        func_020840a4(data_020fea78, 6, i, 1, 1);
        func_02083870(data_020fea78, 6, i);
    }
    func_ov024_02202540(self);
    func_020840a4(data_020fea78, 6, 30, 1, 1);
    func_02083870(data_020fea78, 6, 30);
    func_020840a4(data_020fea78, 6, 31, 1, 1);
    func_02083870(data_020fea78, 6, 31);
    func_020840a4(data_020fea78, 6, 0, 1, 1);
    func_02083870(data_020fea78, 6, 0);
    func_020840a4(data_020fea78, 6, 1, 1, 1);
    func_02083870(data_020fea78, 6, 1);
    func_020840a4(data_020fea78, 6, 2, 1, 1);
    func_02083870(data_020fea78, 6, 2);
    func_0208b5e4(self->unk_458);
    func_02065148(self);
    func_0200792c(data_020fdf08);
    func_0208a3ac(data_02102044, 0);
    func_0208a3ac(data_02102044, 1);
    func_0208aafc(data_02102044, 1);
    if (self->ownsTask) {
        delete self->task;
    }
    func_ov024_02203458(self, 6);
    return 1;
}
}
