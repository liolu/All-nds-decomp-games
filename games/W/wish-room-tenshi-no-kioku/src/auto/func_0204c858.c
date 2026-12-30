#include "m2c.h"

typedef struct {
    s32 value;
    f32 key;
} Entry;
typedef struct {
    Entry *entries;
    s32 capacity;
    s32 count;
} Curve;
typedef struct {
    f32 value;
    Curve curve;
    u16 length;
    u16 time;
} Track;
typedef struct {
    u8 unk_00[0x130];
} Bg;
typedef struct {
    u8 unk_00[0x50];
    s32 line;
} Debug;
typedef struct {
    u8 unk_0000[4];
    u8 camera[0x15C];
    s16 unk_0160;
    s16 mode;
    u8 unk_0164[4];
    s16 side;
    s16 unk_016A[2];
    u8 unk_016E[4];
    s16 unk_0172[2];
    s16 unk_0176[2];
    s16 unk_017A[2];
    u8 unk_017E[4];
    s16 unk_0182[2];
    s16 unk_0186[2];
    s16 unk_018A[2];
    s16 unk_018E[2];
    s16 unk_0192[2];
    u8 unk_0196[2];
    f32 unk_0198[2];
    u8 unk_01A0[0x1C];
    Bg bg[2];
    u8 unk_041C[0x34];
    u8 file[0xB0];
    u8 unk_0500[0xA0];
    u8 unk_05A0[0x28];
    s32 unk_05C8;
    s32 unk_05CC;
    u8 unk_05D0[0x3C];
    u8 unk_060C[0x9F0];
    s32 unk_0FFC[3];
    Track tracks[2];
    u8 unk_1030[2];
    s16 unk_1032;
    f32 target[2];
    f32 current[2];
    f32 step[2];
} Obj;

void func_0204cb78();
void func_020893b4();
void func_020894c4(void *, f32, f32);
void func_020893fc(void *, s32, s32, s32, s32);
void func_02088f10();
void func_02087e00();
void func_0205b994();
void func_0209534c();
void func_020dbe48();
Entry *func_020dbbf4();
void func_0205cd80();
void func_0204c5f8();
void func_0204cad8();
extern Debug data_020fdf08;
extern s8 data_020f3af4[];

static inline void Curve_Free(Curve *self) {
    func_020dbe48(self->entries, 8, 8, func_0204c5f8);
    self->entries  = 0;
    self->capacity = 0;
    self->count    = 0;
}

static inline void Curve_Alloc(Curve *self, s32 count) {
    Curve_Free(self);
    self->entries  = func_020dbbf4(count, 8, 8, func_0204cad8, 0);
    self->capacity = count;
}

void func_0204c858(Obj *self, s32 data, s16 mode) {
    s32 i;

    self->mode = mode;
    func_0204cb78(self, data);
    self->unk_016A[0] = -1;
    self->unk_016A[1] = -1;
    self->unk_0172[0] = -1;
    self->unk_0172[1] = -1;
    self->unk_018A[0] = 0;
    self->unk_018A[1] = 0;
    self->unk_0192[0] = -1;
    self->unk_0192[1] = -1;
    self->unk_018E[0] = -1;
    self->unk_018E[1] = -1;
    self->unk_0198[0] = 1.0f;
    self->unk_0198[1] = 1.0f;
    self->unk_017A[0] = 0;
    self->unk_017A[1] = 0;
    self->unk_0186[0] = 0;
    self->unk_0186[1] = 0;
    self->unk_0176[0] = 0;
    self->unk_0176[1] = 0;
    self->unk_0182[0] = 3;
    self->unk_0182[1] = 3;
    self->side        = -1;
    self->unk_1032    = 0;
    func_020893b4(self->camera, 0, 0, 0);
    func_020894c4(self->camera, 0.5f, 5.0f);
    func_020893fc(self->camera, 0, 0, 0xFF, 0xBF);
    self->unk_0160 = 1;
    for (i = 0; i < 3; i++) {
        self->unk_0FFC[i] = 0;
    }
    data_020fdf08.line = 0x130;
    func_02088f10(self->file, data_020f3af4, 0x28, 0);
    data_020fdf08.line = 0x131;
    func_02087e00(&self->bg[0], self->file);
    func_02087e00(&self->bg[1], self->file);
    data_020fdf08.line = 0x132;
    func_0205b994(self->unk_0500);
    func_0209534c(self->unk_060C);
    data_020fdf08.line = 0x133;
    self->target[0]    = 1.0f;
    self->current[0]   = 1.0f;
    self->step[0]      = 0.0f;
    self->target[1]    = 1.0f;
    self->current[1]   = 1.0f;
    self->step[1]      = 0.0f;
    Curve_Alloc(&self->tracks[0].curve, 4);
    self->tracks[0].length = 0;
    Curve_Alloc(&self->tracks[1].curve, 4);
    self->tracks[1].length = 0;
    data_020fdf08.line     = 0x134;
    func_0205cd80(self->unk_05A0);
    data_020fdf08.line = 0x135;
    self->unk_05C8     = 0;
    self->unk_05CC     = 0;
}
