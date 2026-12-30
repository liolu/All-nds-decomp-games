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

void func_0208f5c4(void *, s16, s32);
void func_0208f67c(void *, s16, s32);
void func_02004ff4();
void func_0205888c();
void func_0209d078();
void func_020b57bc();
void func_02058c88();
void func_020c5208();
void func_02087874();
s32 func_02085468(void *, s32, s16, s32, u8);
s32 func_02084c34(void *, s32, s16);
void func_0204e3d8();
void func_02051f74();
void func_0208bc80();
void func_0208134c();
extern const s16 data_020e3f9c[][4];
extern s32 data_0210ac48[];
extern Screen data_021012b4;
extern s32 data_02101a58[];
extern Flags data_02103d5c;
extern s32 data_02102d5c[];
extern s32 data_02105024[];

s32 func_02056d40(Obj *self) {
    func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][0], 0);
    func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][1], 0);
    func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][2], 0);
    func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][3], 0);
    func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][0], 0);
    func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][1], 0);
    func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][2], 0);
    func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][3], 0);
    func_02004ff4(self->upper);
    func_02004ff4(self->lower);
    self->upper = 0;
    self->lower = 0;
    func_0205888c(self);
    func_0209d078(self->unk_014);
    func_020b57bc(&data_021012b4);
    func_02058c88(self->unk_2F0);
    func_020c5208();
    func_02087874(data_02101a58);
    data_02103d5c.unk_32 = 0;
    func_02085468(data_02101a58, 1, 0xB, 1, 1);
    func_02084c34(data_02101a58, 1, 0xB);
    func_0204e3d8(data_02102d5c, 0x7FFF);
    func_02051f74(data_02102d5c, 0, 2);
    func_0208bc80(data_02105024, 0, 1);
    func_0208bc80(data_02105024, 1, 1);
    func_0208134c();
    data_021012b4.shown = 1;
    return 1;
}
