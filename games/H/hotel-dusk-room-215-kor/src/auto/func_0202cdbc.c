#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef void Child;

typedef struct {
    s8 pad_00000[0x168];
    s8 camera[0x54];
    s8 world[4];
    s8 pad_001C0[0x58];
    s8 unk_00218[4];
    s8 pad_0021C[0x124];
    s32 result;
    s32 state;
    s8 pad_00348[0x8];
    s32 unk_00350;
    s32 unk_00354;
    s16 unk_00358;
    s16 unk_0035A;
    s8 pad_0035C[0x4];
    s32 room;
    s32 door;
    s8 pad_00368[0x8];
    s8 unk_00370[4];
    s8 pad_00374[0x1429C];
    s32 unk_14610;
    s8 pad_14614[0x2];
    s16 unk_14616;
    s8 pad_14618[0x24];
    Child *child;
    s8 pad_14640[0x4];
    s8 unk_14644[4];
    s8 pad_14648[0xEC0];
    Vec3 unk_15508;
    Vec3 unk_15514;
    s8 pad_15520[0xC];
    Vec3 unk_1552C;
    void *unk_15538;
    s8 pad_1553C[0x1C];
    s8 unk_15558;
    s8 pad_15559[0x7];
    s16 *unk_15560;
    s8 pad_15564[0x2];
    s16 unk_15566;
    s16 unk_15568;
    s16 itemCount;
    s16 items[36];
    s16 itemOwned[12];
    s16 unk_155CC;
    s8 pad_155CE[0xE];
    s16 unk_155DC;
    s8 pad_155DE[0xC6];
    u16 unk_156A4;
    s8 pad_156A6[0x8];
    s16 unk_156AE;
    s8 pad_156B0[0x4];
    s8 unk_156B4;
} Obj;

typedef struct {
    s8 unk_00[0x50];
    s32 step;
} Loader;

typedef struct {
    s8 unk_00[0xC4];
    s16 unk_C4;
} Input;

void func_02005f20(void *, s32);
void func_020062e0(void *);
void func_02007a34(Loader *);
void func_0202cb18(Obj *);
void func_0202fc94(void *, void *);
void func_0202fd34(void *, void *);
void func_02030adc(void *, s32, s32, s32);
void func_02081e7c(void *, s32, s32);
void func_02083478(void *, s32, s32);
void func_02083b10(void *, s32, s16, s8 *, s32, s32, s32);
void func_0208421c(void *, s32, s16, s32, s32);
void func_0208ad44(void *, s32);
s32 func_0208b3d4(void *, s32, s32);
void func_0208b3e0(void *, s32);
s32 func_0208b458(void *, s32, s32);
s32 func_02099230(void *, s32);
void func_0209d8a0(void *);
void func_0209d8a8(void *);
void func_0209d8b8(void *);
void func_020b4e8c(void *, s32, s32, s32);
void func_020b5020(void *, s32);
void func_020b5050(void *, s32);
void func_020c3260(s32, void *, void *, s32);
void func_020d066c(s8 *, void *, ...);
extern void *data_020edf90[];
extern u8 data_020ee0fc[];
extern void *data_020fdb14;
extern u8 data_020fddd4[];
extern Loader data_020fde48;
extern u8 data_020fe218[];
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];
extern Input data_0210bfac;
extern u8 data_0210c074[];
extern u8 data_021105f8[];

void func_0202cdbc(Obj *self) {
    s8 path[256];
    s32 i;

    func_0202fc94(self->unk_00370, self->world);
    func_020b4e8c(data_020fe218, 1, 0, 0);
    data_020fe218[0x1d8] = 0;
    if (func_02099230(data_021105f8, 0) != 0) {
        func_020b5020(data_020fe218, 2);
    } else {
        func_020b5050(data_020fe218, 2);
    }
    func_02083478(data_0210c074, 0, 0xF);
    func_0209d8a0(self->world);
    func_0209d8a8(self->world);
    func_0209d8b8(self->world);
    data_020fde48.step = 1;
    func_02007a34(&data_020fde48);
    func_020062e0(&data_020fde48);
    func_02005f20(data_020fddd4, 0);
    data_020fde48.step   = 2;
    data_0210bfac.unk_C4 = 0;
    func_02030adc((u8 *) self + 4, 1, 0, 0);
    data_020fde48.step = 3;
    func_0208ad44(data_02101f88, 1);
    func_0208ad44(data_02101f88, 0);
    data_020fde48.step = 4;
    func_0208b3e0(data_02101f88, 1);
    func_0208b458(data_02101f88, 0, 1);
    func_0208b458(data_02101f88, 1, 1);
    func_0208b3d4(data_02101f88, 0, 0);
    func_0208b3d4(data_02101f88, 1, 0);
    data_020fde48.step           = 5;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 0x10;
    func_02081e7c(data_0210c074, 1, 0);
    data_020fde48.step = 0;
    func_0202fd34(self->unk_00370, self->world);
    if (self->room != 0x2D) {
        for (i = 0; i < 3; i++) {
            func_020d066c(path, data_020ee0fc, data_020edf90[i]);
            func_02083b10(data_020fe9bc, 5, i + 0x80, path, 0, 0, 0);
            func_0208421c(data_020fe9bc, 5, i + 0x80, -1, -1);
        }
    }
    func_0202cb18(self);
    if (data_020fdb14 != 0) {
        func_020c3260(0, data_020fdb14, (void *) 0x06820000, 0x8000);
    }
    self->unk_156AE = -1;
}
