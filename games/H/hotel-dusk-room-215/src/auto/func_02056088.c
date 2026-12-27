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

void func_0208dc80(void *, s16, s32);
void func_0208dd38(void *, s16, s32);
void func_02004f60();
void func_02057bd8();
void func_0209b534();
void func_020b37e0();
void func_02057fd4();
void func_020c30dc();
void func_02086060();
s32 func_02083c54(void *, s32, s16, s32, u8);
s32 func_02083420(void *, s32, s16);
void func_0204d770();
void func_020512c8();
void func_0208a46c();
void func_0207fb38();
extern const s16 data_020e148c[][4];
extern s32 data_02107740[];
extern Screen data_020fddd4;
extern s32 data_020fe578[];
extern Flags data_0210087c;
extern s32 data_020ff87c[];
extern s32 data_02101b44[];

s32 func_02056088(Obj *self) {
    func_0208dc80(data_02107740, data_020e148c[self->icon][0], 0);
    func_0208dc80(data_02107740, data_020e148c[self->icon][1], 0);
    func_0208dc80(data_02107740, data_020e148c[self->icon][2], 0);
    func_0208dc80(data_02107740, data_020e148c[self->icon][3], 0);
    func_0208dd38(data_02107740, data_020e148c[self->icon][0], 0);
    func_0208dd38(data_02107740, data_020e148c[self->icon][1], 0);
    func_0208dd38(data_02107740, data_020e148c[self->icon][2], 0);
    func_0208dd38(data_02107740, data_020e148c[self->icon][3], 0);
    func_02004f60(self->upper);
    func_02004f60(self->lower);
    self->upper = 0;
    self->lower = 0;
    func_02057bd8(self);
    func_0209b534(self->unk_014);
    func_020b37e0(&data_020fddd4);
    func_02057fd4(self->unk_2F0);
    func_020c30dc();
    func_02086060(data_020fe578);
    data_0210087c.unk_32 = 0;
    func_02083c54(data_020fe578, 1, 0xB, 1, 1);
    func_02083420(data_020fe578, 1, 0xB);
    func_0204d770(data_020ff87c, 0x7FFF);
    func_020512c8(data_020ff87c, 0, 2);
    func_0208a46c(data_02101b44, 0, 1);
    func_0208a46c(data_02101b44, 1, 1);
    func_0207fb38();
    data_020fddd4.shown = 1;
    return 1;
}
