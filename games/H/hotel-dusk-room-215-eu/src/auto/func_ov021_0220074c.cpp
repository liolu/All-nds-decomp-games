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

void func_02027e70(void *);
void func_ov021_0220018c(void *);
void func_0208a778(void *, s32, s32, s32);
void func_02007aa8(void *, s32);
void func_02007a88(void *);
void func_01ff98f8(void *);
void func_02085468(void *, s32, s16, s32, s32);
void func_02084c34(void *, s32, s16);
void func_0208cd2c(void *);
void func_02004fc4(void *);
void func_02027570(void *, s32);
void func_02065b84(void *);
void func_02082fe4(void *, s32);
void func_02083bc4(void *, s32);
void func_020079d8(void *);
void func_0208b83c(void *, s32);
void func_0208bc08(void *, s32);
void func_02026a3c(void *);
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_ov021_02203320;
extern u8 data_0210f110[];
extern u8 data_02105024[];

s32 func_ov021_0220074c(Obj *self) {
    s32 i;

    func_02027e70(self->ctx);
    func_ov021_0220018c(self);
    func_0208a778(self->unk_4F8, 0, 0, 0);
    func_02007aa8(data_02100ee8, 0x10);
    func_02007a88(data_02100ee8);
    func_01ff98f8(self->unk_660);
    func_01ff98f8(self->unk_770);
    for (i = 0; i < 0xE; i++) {
        func_02085468(data_02101a58, 6, i, 1, 1);
        func_02084c34(data_02101a58, 6, i);
    }
    func_0208cd2c(self->unk_4D4);
    func_02004fc4(self->unk_4F4);
    func_02027570(self->ctx, -1);
    if (data_ov021_02203320) {
        delete self->task;
    }
    func_02065b84(self);
    func_02082fe4(data_0210f110, 1);
    func_02083bc4(data_0210f110, 1);
    func_020079d8(data_02100ee8);
    func_0208b83c(data_02105024, 0);
    func_0208b83c(data_02105024, 1);
    func_0208bc08(data_02105024, 1);
    func_02026a3c(self->ctx);
    return 1;
}
}
