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

void func_02026eb4(void *);
void func_ov020_021fcd84(void *);
void func_020079fc(void *, s32);
void func_020079dc(void *);
void func_01ff98f8(void *);
void func_020840a4(void *, s32, s16, s32, s32);
void func_02083870(void *, s32, s16);
void func_020838fc(void *, s32);
void func_02085ea4(void *);
void func_0208b5e4(void *);
void func_02004f18(void *);
void func_020265f8(void *, s32);
void func_02065148(void *);
void func_02081c20(void *, s32);
void func_02082800(void *, s32);
void func_0208a3ac(void *, s32);
void func_0208aafc(void *, s32);
void func_0208ab74(void *, s32, s32);
void func_0209b53c(void *);
void func_020dbe48(void *, s32, s32, void *);
void func_020815ac(void *, s32, s32);
void func_02025b18(void *);
void func_ov020_02201488(void *, s32, s32);
void func_ov020_021fcc58();
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u8 data_02102044[];

s32 func_ov020_021fd160(Obj *self) {
    s32 i;

    func_02026eb4(self->ctx);
    func_ov020_021fcd84(self);
    func_020079fc(data_020fdf08, 0x10);
    func_020079dc(data_020fdf08);
    func_020079fc(data_020fdf08, 0x10);
    func_020079dc(data_020fdf08);
    func_01ff98f8(self->unk_1470);
    for (i = 0; i < 0x15; i++) {
        func_020840a4(data_020fea78, 6, i, 1, 1);
        func_02083870(data_020fea78, 6, i);
    }
    func_020838fc(data_020fea78, 6);
    func_02085ea4(data_020fea78);
    func_0208b5e4(self->unk_12E8);
    func_02065148(self);
    func_020265f8(self->ctx, -1);
    func_02081c20(data_0210bc88, 1);
    func_02082800(data_0210bc88, 1);
    func_0208a3ac(data_02102044, 0);
    func_0208a3ac(data_02102044, 1);
    func_0208aafc(data_02102044, 1);
    func_0208ab74(data_02102044, 0, 1);
    func_0209b53c(self->unk_16A0);
    func_020dbe48(self->unk_1690, 0x10, 8, (void *) func_ov020_021fcc58);
    self->unk_1690 = 0;
    self->unk_1694 = 0;
    self->unk_1698 = 0;
    func_020815ac(data_0210bc88, 0, 0);
    if (self->unk_1994) {
        delete self->task;
    }
    func_02025b18(self->ctx);
    func_ov020_02201488(self, 0, 0);
    if (self->unk_198C != 0) {
        func_02004f18(self->unk_198C);
    }
    return 1;
}
}
