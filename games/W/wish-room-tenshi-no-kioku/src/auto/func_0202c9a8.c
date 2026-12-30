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

void func_02005f30(void *, s32);
void func_020062f0(void *);
void func_02007a44(Loader *);
void func_0202c704(Obj *);
void func_0202f888(void *, void *);
void func_0202f928(void *, void *);
void func_020306d0(void *, s32, s32, s32);
void func_020815ac(void *, s32, s32);
void func_02082ba8(void *, s32, s32);
void func_02083240(void *, s32, s16, s8 *, s32, s32, s32);
void func_0208394c(void *, s32, s16, s32, s32);
void func_0208a3ac(void *, s32);
s32 func_0208aaf0(void *, s32, s32);
void func_0208aafc(void *, s32);
s32 func_0208ab74(void *, s32, s32);
s32 func_020977d4(void *, s32);
void func_0209bdfc(void *);
void func_0209be04(void *);
void func_0209be14(void *);
void func_020b3a2c(void *, s32, s32, s32);
void func_020b3bc0(void *, s32);
void func_020b3bf0(void *, s32);
void func_020c3a6c(s32, void *, void *, s32);
void func_020d0504(s8 *, void *, ...);
extern void *data_020ecdb8[];
extern u8 data_020eda64[];
extern void *data_020fdbd4;
extern u8 data_020fde94[];
extern Loader data_020fdf08;
extern u8 data_020fe2d4[];
extern u8 data_020fea78[];
extern u8 data_02102044[];
extern Input data_0210bbc0;
extern u8 data_0210bc88[];
extern u8 data_0211020c[];

void func_0202c9a8(Obj *self) {
    s8 path[256];
    s32 i;

    func_0202f888(self->unk_00370, self->world);
    func_020b3a2c(data_020fe2d4, 1, 0, 0);
    if (func_020977d4(data_0211020c, 0) != 0) {
        func_020b3bc0(data_020fe2d4, 2);
    } else {
        func_020b3bf0(data_020fe2d4, 2);
    }
    func_02082ba8(data_0210bc88, 0, 0xF);
    func_0209bdfc(self->world);
    func_0209be04(self->world);
    func_0209be14(self->world);
    data_020fdf08.step = 1;
    func_02007a44(&data_020fdf08);
    func_020062f0(&data_020fdf08);
    func_02005f30(data_020fde94, 0);
    data_020fdf08.step   = 2;
    data_0210bbc0.unk_C4 = 0;
    func_020306d0((u8 *) self + 4, 1, 0, 0);
    data_020fdf08.step = 3;
    func_0208a3ac(data_02102044, 1);
    func_0208a3ac(data_02102044, 0);
    data_020fdf08.step = 4;
    func_0208aafc(data_02102044, 1);
    func_0208ab74(data_02102044, 0, 1);
    func_0208ab74(data_02102044, 1, 1);
    func_0208aaf0(data_02102044, 0, 0);
    func_0208aaf0(data_02102044, 1, 0);
    data_020fdf08.step           = 5;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 0x10;
    func_020815ac(data_0210bc88, 1, 0);
    data_020fdf08.step = 0;
    func_0202f928(self->unk_00370, self->world);
    if (self->room != 0x2D) {
        for (i = 0; i < 3; i++) {
            func_020d0504(path, data_020eda64, data_020ecdb8[i]);
            func_02083240(data_020fea78, 5, i + 0x80, path, 0, 0, 0);
            func_0208394c(data_020fea78, 5, i + 0x80, -1, -1);
        }
    }
    func_0202c704(self);
    if (data_020fdbd4 != 0) {
        func_020c3a6c(0, data_020fdbd4, (void *) 0x06820000, 0x8000);
    }
    self->unk_156AE = -1;
}
