#include "m2c.h"

typedef struct {
    u8 unk_000[0x14];
    u8 unk_014[0x2DC];
    u8 unk_2F0[0x254];
    void *upper;
    void *lower;
    u16 icon;
} Obj;
typedef struct {
    u8 unk_000[0x1D8];
    u8 shown;
} Screen;
typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
} Flags;

void func_0208f618(void *, s16, s32);
void func_0208f6d0(void *, s16, s32);
void func_02004f38();
void func_02058530();
void func_0209cfe0();
void func_020b4f6c();
void func_0205892c();
void func_020c2ec4();
void func_02086d80();
s32 func_02084974(void *, s32, s16, s32, u8);
s32 func_02084140(void *, s32, s16);
void func_0204e06c();
void func_02051c10();
void func_0208b458();
void func_02080858();
extern const s16 data_020e21b4[][4];
extern s32 data_02107bac[];
extern Screen data_020fe218;
extern s32 data_020fe9bc[];
extern Flags data_02100cc0;
extern s32 data_020ffcc0[];
extern s32 data_02101f88[];

s32 func_020569e4(Obj *self) {
    func_0208f618(data_02107bac, data_020e21b4[self->icon][0], 0);
    func_0208f618(data_02107bac, data_020e21b4[self->icon][1], 0);
    func_0208f618(data_02107bac, data_020e21b4[self->icon][2], 0);
    func_0208f618(data_02107bac, data_020e21b4[self->icon][3], 0);
    func_0208f6d0(data_02107bac, data_020e21b4[self->icon][0], 0);
    func_0208f6d0(data_02107bac, data_020e21b4[self->icon][1], 0);
    func_0208f6d0(data_02107bac, data_020e21b4[self->icon][2], 0);
    func_0208f6d0(data_02107bac, data_020e21b4[self->icon][3], 0);
    func_02004f38(self->upper);
    func_02004f38(self->lower);
    self->upper = 0;
    self->lower = 0;
    func_02058530(self);
    func_0209cfe0(self->unk_014);
    func_020b4f6c(&data_020fe218);
    func_0205892c(self->unk_2F0);
    func_020c2ec4();
    func_02086d80(data_020fe9bc);
    data_02100cc0.unk_32 = 0;
    func_02084974(data_020fe9bc, 1, 0xB, 1, 1);
    func_02084140(data_020fe9bc, 1, 0xB);
    func_0204e06c(data_020ffcc0, 0x7FFF);
    func_02051c10(data_020ffcc0, 0, 2);
    func_0208b458(data_02101f88, 0, 1);
    func_0208b458(data_02101f88, 1, 1);
    func_02080858();
    data_020fe218.shown = 1;
    return 1;
}
