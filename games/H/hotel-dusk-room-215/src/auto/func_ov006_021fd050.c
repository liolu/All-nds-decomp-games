#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
} Part;

typedef struct {
    Vec3 pos;
    Vec3 unk_0C;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
} Entry;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    u8 pad_2AC[4];
    Vec3 eye;
    u8 pad_2BC[0x31];
    u8 unk_2ED;
    u8 pad_2EE[2];
    Vec3 unk_2F0[6];
    u8 pad_338[0x48];
    Vec3 unk_380[6];
    u8 pad_3C8[0x88];
    Entry unk_450;
    u8 pad_478[0x20];
    f32 unk_498;
    u8 pad_49C[0x54];
    Part unk_4F0;
    Part unk_510;
    u8 pad_530[4];
    s32 unk_534;
    f32 unk_538;
    u8 unk_53C[0x168];
    Buffer unk_6A4;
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
void func_01ff98f8(Buffer *);
void func_ov006_021fcca8(Obj *);

s32 func_ov006_021fd050(Obj *self) {
    int i;

    func_02026dd4(self->unk_00C);
    func_ov006_021fcca8(self);
    func_02088f64(self->unk_53C, 0, 0, 0);
    func_02007a14(data_020fda08, 0x10);
    func_020079f4(data_020fda08);
    for (i = 0; i < 3; i++) {
        func_02083c54(data_020fe578, 6, i + 0xA, 1, 1);
        func_02083420(data_020fe578, 6, i + 0xA);
    }
    func_02083c54(data_020fe578, 6, 0xF, 1, 1);
    func_02083420(data_020fe578, 6, 0xF);
    func_02083c54(data_020fe578, 6, 0x10, 1, 1);
    func_02083420(data_020fe578, 6, 0x10);
    func_02083c54(data_020fe578, 6, 0x11, 1, 1);
    func_02083420(data_020fe578, 6, 0x11);
    func_02083c54(data_020fe578, 6, 0x12, 1, 1);
    func_02083420(data_020fe578, 6, 0x12);
    func_02083c54(data_020fe578, 6, 0x13, 1, 1);
    func_02083420(data_020fe578, 6, 0x13);
    func_02083c54(data_020fe578, 1, 0, 1, 1);
    func_02083420(data_020fe578, 1, 0);
    func_02083c54(data_020fe578, 1, 1, 1, 1);
    func_02083420(data_020fe578, 1, 1);
    func_02083c54(data_020fe578, 1, 2, 1, 1);
    func_02083420(data_020fe578, 1, 2);
    func_02026518(self->unk_00C, -1);
    func_0208b518(&self->unk_510);
    func_0208b518(&self->unk_4F0);
    func_01ff98f8(&self->unk_6A4);
    func_02064c94(self);
    func_02007944(data_020fda08);
    func_0208a028(data_02101b44, 0);
    func_0208a028(data_02101b44, 1);
    func_02082758(data_0210bc08, 0, 0xC);
    func_02082758(data_0210bc08, 1, 0xC);
    func_0208a3f4(data_02101b44, 1);
    func_020271c8(self->unk_00C);
    func_0200b0ac(data_020fd82c);
    return 1;
}
