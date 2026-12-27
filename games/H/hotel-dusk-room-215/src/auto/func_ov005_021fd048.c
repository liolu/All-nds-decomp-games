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

extern u8 data_020fd82c[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_02101b44[];
extern u8 data_0210bc08[];
void func_020079f4(void *);
void func_02007944(void *);
void func_02007a14(void *, s32);
void func_0200b0ac(void *);
void func_02026518(void *, s32);
void func_02026dd4(void *);
void func_020271c8(void *);
void func_02064c94(Obj *);
void func_02082758(void *, s32, s32);
s32 func_02083420(void *, s32, s16);
s32 func_02083c54(void *, s32, s16, s32, u8);
void func_02088f64(void *, u8, u8, u8);
void func_0208a028(void *, s32);
void func_0208a3f4(void *, s32);
void func_0208b518(Part *);
extern u8 data_020fdc60[];
void func_0200a3f0(void *, s32, s32, s32, s16);
void func_ov005_021fcce4(Obj *);

s32 func_ov005_021fd048(Obj *self) {
    func_02026dd4(self->unk_00C);
    func_ov005_021fcce4(self);
    func_02088f64(self->unk_5B4, 0, 0, 0);
    func_02007a14(data_020fda08, 0x10);
    func_020079f4(data_020fda08);
    func_02083c54(data_020fe578, 6, 0xA, 1, 1);
    func_02083420(data_020fe578, 6, 0xA);
    func_02083c54(data_020fe578, 6, 0xB, 1, 1);
    func_02083420(data_020fe578, 6, 0xB);
    func_02083c54(data_020fe578, 6, 0xC, 1, 1);
    func_02083420(data_020fe578, 6, 0xC);
    func_02083c54(data_020fe578, 6, 0xD, 1, 1);
    func_02083420(data_020fe578, 6, 0xD);
    func_02083c54(data_020fe578, 6, 0xE, 1, 1);
    func_02083420(data_020fe578, 6, 0xE);
    func_02083c54(data_020fe578, 1, 0, 1, 1);
    func_02083420(data_020fe578, 1, 0);
    func_02083c54(data_020fe578, 1, 1, 1, 1);
    func_02083420(data_020fe578, 1, 1);
    func_02083c54(data_020fe578, 1, 2, 1, 1);
    func_02083420(data_020fe578, 1, 2);
    func_02026518(self->unk_00C, -1);
    func_0208b518(&self->unk_554);
    func_0208b518(&self->unk_574);
    func_0208b518(&self->unk_594);
    func_02064c94(self);
    func_02007944(data_020fda08);
    func_0208a028(data_02101b44, 0);
    func_0208a028(data_02101b44, 1);
    func_02082758(data_0210bc08, 0, 0xC);
    func_02082758(data_0210bc08, 1, 0xC);
    func_0200a3f0(data_020fdc60, -1, 0x7F, 0, 8);
    func_0200b0ac(data_020fd82c);
    func_0208a3f4(data_02101b44, 1);
    func_020271c8(self->unk_00C);
    return 1;
}
