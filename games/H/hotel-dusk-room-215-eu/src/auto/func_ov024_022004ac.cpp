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

void func_02027f04(void *, s32);
void func_0209a11c(void *, s32);
void func_02027570(void *, s32);
void func_0208a778(void *, s32, s32, s32);
void func_02007aa8(void *, s32);
void func_02007a88(void *);
void func_0208f5c4(void *, s32, s32);
void func_0208f67c(void *, s32, s32);
void func_0208033c(void *, s32);
void func_0208cd2c(void *);
void func_02085468(void *, s32, s16, s32, s32);
void func_02084c34(void *, s32, s16);
void func_ov024_02205a8c(void *);
void func_02065b84(void *);
void func_020079d8(void *);
void func_0208b83c(void *, s32);
void func_0208bc08(void *, s32);
void func_ov024_022069a4(void *, s32);
extern u8 data_02113694[];
extern u8 data_02100ee8[];
extern u8 data_0210ac48[];
extern u8 data_02100d78[];
extern u8 data_02101a58[];
extern u8 data_02105024[];

s32 func_ov024_022004ac(Obj *self) {
    s32 i;

    func_02027f04(self->ctx, 0);
    func_0209a11c(data_02113694, 0xB);
    func_02027570(self->ctx, -1);
    func_0208a778(self->cam, 0, 0, 0);
    func_02007aa8(data_02100ee8, 0x10);
    func_02007a88(data_02100ee8);
    func_0208f5c4(data_0210ac48, 0x27, 0);
    func_0208f67c(data_0210ac48, 0x27, 0);
    func_0208033c(data_02100d78, 8);
    func_0208cd2c(self->unk_458);
    for (i = 0; i < 0x10; i++) {
        func_02085468(data_02101a58, 6, i, 1, 1);
        func_02084c34(data_02101a58, 6, i);
    }
    func_ov024_02205a8c(self);
    func_02085468(data_02101a58, 6, 30, 1, 1);
    func_02084c34(data_02101a58, 6, 30);
    func_02085468(data_02101a58, 6, 31, 1, 1);
    func_02084c34(data_02101a58, 6, 31);
    func_02085468(data_02101a58, 6, 0, 1, 1);
    func_02084c34(data_02101a58, 6, 0);
    func_02085468(data_02101a58, 6, 1, 1, 1);
    func_02084c34(data_02101a58, 6, 1);
    func_02085468(data_02101a58, 6, 2, 1, 1);
    func_02084c34(data_02101a58, 6, 2);
    func_0208cd2c(self->unk_458);
    func_02065b84(self);
    func_020079d8(data_02100ee8);
    func_0208b83c(data_02105024, 0);
    func_0208b83c(data_02105024, 1);
    func_0208bc08(data_02105024, 1);
    if (self->ownsTask) {
        delete self->task;
    }
    func_ov024_022069a4(self, 6);
    return 1;
}
}
