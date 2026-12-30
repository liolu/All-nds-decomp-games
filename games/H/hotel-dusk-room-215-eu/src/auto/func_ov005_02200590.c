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

extern u8 data_02100d0c[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02105024[];
extern u8 data_0210f110[];
void func_02007a88(void *);
void func_020079d8(void *);
void func_02007aa8(void *, s32);
void func_0200b174(void *);
void func_02027570(void *, s32);
void func_02027e70(void *);
void func_02028264(void *);
void func_02065b84(Obj *);
void func_02083f6c(void *, s32, s32);
s32 func_02084c34(void *, s32, s16);
s32 func_02085468(void *, s32, s16, s32, u8);
void func_0208a778(void *, u8, u8, u8);
void func_0208b83c(void *, s32);
void func_0208bc08(void *, s32);
void func_0208cd2c(Part *);
extern u8 data_02101140[];
void func_0200a4b8(void *, s32, s32, s32, s16);
void func_ov005_02200224(Obj *);

s32 func_ov005_02200590(Obj *self) {
    func_02027e70(self->unk_00C);
    func_ov005_02200224(self);
    func_0208a778(self->unk_5B4, 0, 0, 0);
    func_02007aa8(data_02100ee8, 0x10);
    func_02007a88(data_02100ee8);
    func_02085468(data_02101a58, 6, 0xA, 1, 1);
    func_02084c34(data_02101a58, 6, 0xA);
    func_02085468(data_02101a58, 6, 0xB, 1, 1);
    func_02084c34(data_02101a58, 6, 0xB);
    func_02085468(data_02101a58, 6, 0xC, 1, 1);
    func_02084c34(data_02101a58, 6, 0xC);
    func_02085468(data_02101a58, 6, 0xD, 1, 1);
    func_02084c34(data_02101a58, 6, 0xD);
    func_02085468(data_02101a58, 6, 0xE, 1, 1);
    func_02084c34(data_02101a58, 6, 0xE);
    func_02085468(data_02101a58, 1, 0, 1, 1);
    func_02084c34(data_02101a58, 1, 0);
    func_02085468(data_02101a58, 1, 1, 1, 1);
    func_02084c34(data_02101a58, 1, 1);
    func_02085468(data_02101a58, 1, 2, 1, 1);
    func_02084c34(data_02101a58, 1, 2);
    func_02027570(self->unk_00C, -1);
    func_0208cd2c(&self->unk_554);
    func_0208cd2c(&self->unk_574);
    func_0208cd2c(&self->unk_594);
    func_02065b84(self);
    func_020079d8(data_02100ee8);
    func_0208b83c(data_02105024, 0);
    func_0208b83c(data_02105024, 1);
    func_02083f6c(data_0210f110, 0, 0xC);
    func_02083f6c(data_0210f110, 1, 0xC);
    func_0200a4b8(data_02101140, -1, 0x7F, 0, 8);
    func_0200b174(data_02100d0c);
    func_0208bc08(data_02105024, 1);
    func_02028264(self->unk_00C);
    return 1;
}
