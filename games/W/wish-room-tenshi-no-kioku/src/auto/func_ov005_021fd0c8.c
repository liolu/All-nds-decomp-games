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

extern u8 data_020fdd18[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];
void func_020079dc(void *);
void func_0200792c(void *);
void func_020079fc(void *, s32);
void func_0200b0c8(void *);
void func_020265f8(void *, s32);
void func_02026eb4(void *);
void func_020272a8(void *);
void func_02065148(Obj *);
void func_02082ba8(void *, s32, s32);
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, u8);
void func_020893b4(void *, u8, u8, u8);
void func_0208a3ac(void *, s32);
void func_0208aafc(void *, s32);
void func_0208b5e4(Part *);
extern u8 data_020fe160[];
void func_0200a40c(void *, s32, s32, s32, s16);
void func_ov005_021fcd64(Obj *);

s32 func_ov005_021fd0c8(Obj *self) {
    func_02026eb4(self->unk_00C);
    func_ov005_021fcd64(self);
    func_020893b4(self->unk_5B4, 0, 0, 0);
    func_020079fc(data_020fdf08, 0x10);
    func_020079dc(data_020fdf08);
    func_020840a4(data_020fea78, 6, 0xA, 1, 1);
    func_02083870(data_020fea78, 6, 0xA);
    func_020840a4(data_020fea78, 6, 0xB, 1, 1);
    func_02083870(data_020fea78, 6, 0xB);
    func_020840a4(data_020fea78, 6, 0xC, 1, 1);
    func_02083870(data_020fea78, 6, 0xC);
    func_020840a4(data_020fea78, 6, 0xD, 1, 1);
    func_02083870(data_020fea78, 6, 0xD);
    func_020840a4(data_020fea78, 6, 0xE, 1, 1);
    func_02083870(data_020fea78, 6, 0xE);
    func_020840a4(data_020fea78, 1, 0, 1, 1);
    func_02083870(data_020fea78, 1, 0);
    func_020840a4(data_020fea78, 1, 1, 1, 1);
    func_02083870(data_020fea78, 1, 1);
    func_020840a4(data_020fea78, 1, 2, 1, 1);
    func_02083870(data_020fea78, 1, 2);
    func_020265f8(self->unk_00C, -1);
    func_0208b5e4(&self->unk_554);
    func_0208b5e4(&self->unk_574);
    func_0208b5e4(&self->unk_594);
    func_02065148(self);
    func_0200792c(data_020fdf08);
    func_0208a3ac(data_02102044, 0);
    func_0208a3ac(data_02102044, 1);
    func_02082ba8(data_0210bc88, 0, 0xC);
    func_02082ba8(data_0210bc88, 1, 0xC);
    func_0200a40c(data_020fe160, -1, 0x7F, 0, 8);
    func_0200b0c8(data_020fdd18);
    func_0208aafc(data_02102044, 1);
    func_020272a8(self->unk_00C);
    return 1;
}
