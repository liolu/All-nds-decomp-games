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

void func_02027e70(void *);
void func_ov020_02200244(void *);
void func_02007aa8(void *, s32);
void func_02007a88(void *);
void func_01ff98f8(void *);
void func_02085468(void *, s32, s16, s32, s32);
void func_02084c34(void *, s32, s16);
void func_02084cc0(void *, s32);
void func_02087268(void *);
void func_0208cd2c(void *);
void func_02004fc4(void *);
void func_02027570(void *, s32);
void func_02065b84(void *);
void func_02082fe4(void *, s32);
void func_02083bc4(void *, s32);
void func_0208b83c(void *, s32);
void func_0208bc08(void *, s32);
void func_0208bc80(void *, s32, s32);
void func_0209d078(void *);
void func_020ddd04(void *, s32, s32, void *);
void func_02082970(void *, s32, s32);
void func_02026a3c(void *);
void func_ov020_02204a1c(void *, s32, s32);
void func_ov020_02200118();
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_02105024[];

s32 func_ov020_022006ec(Obj *self) {
    s32 i;

    func_02027e70(self->ctx);
    func_ov020_02200244(self);
    func_02007aa8(data_02100ee8, 0x10);
    func_02007a88(data_02100ee8);
    func_02007aa8(data_02100ee8, 0x10);
    func_02007a88(data_02100ee8);
    func_01ff98f8(self->unk_1470);
    for (i = 0; i < 0x15; i++) {
        func_02085468(data_02101a58, 6, i, 1, 1);
        func_02084c34(data_02101a58, 6, i);
    }
    func_02084cc0(data_02101a58, 6);
    func_02087268(data_02101a58);
    func_0208cd2c(self->unk_12E8);
    func_02065b84(self);
    func_02027570(self->ctx, -1);
    func_02082fe4(data_0210f110, 1);
    func_02083bc4(data_0210f110, 1);
    func_0208b83c(data_02105024, 0);
    func_0208b83c(data_02105024, 1);
    func_0208bc08(data_02105024, 1);
    func_0208bc80(data_02105024, 0, 1);
    func_0209d078(self->unk_16A0);
    func_020ddd04(self->unk_1690, 0x10, 8, (void *) func_ov020_02200118);
    self->unk_1690 = 0;
    self->unk_1694 = 0;
    self->unk_1698 = 0;
    func_02082970(data_0210f110, 0, 0);
    if (self->unk_1994) {
        delete self->task;
    }
    func_02026a3c(self->ctx);
    func_ov020_02204a1c(self, 0, 0);
    if (self->unk_198C != 0) {
        func_02004fc4(self->unk_198C);
    }
    return 1;
}
}
