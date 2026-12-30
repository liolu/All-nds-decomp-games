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

void func_02005fdc(void *, s32);
void func_0200639c(void *);
void func_02007af0(Loader *);
void func_0202d13c(Obj *);
void func_020302c8(void *, void *);
void func_02030368(void *, void *);
void func_02031110(void *, s32, s32, s32);
void func_02082970(void *, s32, s32);
void func_02083f6c(void *, s32, s32);
void func_02084604(void *, s32, s16, s8 *, s32, s32, s32);
void func_02084d10(void *, s32, s16, s32, s32);
void func_0208b83c(void *, s32);
s32 func_0208bbfc(void *, s32, s32);
void func_0208bc08(void *, s32);
s32 func_0208bc80(void *, s32, s32);
s32 func_020992cc(void *, s32);
void func_0209d938(void *);
void func_0209d940(void *);
void func_0209d950(void *);
void func_020b56dc(void *, s32, s32, s32);
void func_020b5870(void *, s32);
void func_020b58a0(void *, s32);
void func_020c5928(s32, void *, void *, s32);
void func_020d23c0(s8 *, void *, ...);
extern void *data_020efcb8[];
extern u8 data_020eff20[];
extern void *data_02100bb4;
extern u8 data_02100e74[];
extern Loader data_02100ee8;
extern u8 data_021012b4[];
extern u8 data_02101a58[];
extern u8 data_02105024[];
extern Input data_0210f048;
extern u8 data_0210f110[];
extern u8 data_02113694[];

void func_0202d3e0(Obj *self) {
    s8 path[256];
    s32 i;

    func_020302c8(self->unk_00370, self->world);
    func_020b56dc(data_021012b4, 1, 0, 0);
    data_021012b4[0x1d8] = 0;
    if (func_020992cc(data_02113694, 0) != 0) {
        func_020b5870(data_021012b4, 2);
    } else {
        func_020b58a0(data_021012b4, 2);
    }
    func_02083f6c(data_0210f110, 0, 0xF);
    func_0209d938(self->world);
    func_0209d940(self->world);
    func_0209d950(self->world);
    data_02100ee8.step = 1;
    func_02007af0(&data_02100ee8);
    func_0200639c(&data_02100ee8);
    func_02005fdc(data_02100e74, 0);
    data_02100ee8.step   = 2;
    data_0210f048.unk_C4 = 0;
    func_02031110((u8 *) self + 4, 1, 0, 0);
    data_02100ee8.step = 3;
    func_0208b83c(data_02105024, 1);
    func_0208b83c(data_02105024, 0);
    data_02100ee8.step = 4;
    func_0208bc08(data_02105024, 1);
    func_0208bc80(data_02105024, 0, 1);
    func_0208bc80(data_02105024, 1, 1);
    func_0208bbfc(data_02105024, 0, 0);
    func_0208bbfc(data_02105024, 1, 0);
    data_02100ee8.step           = 5;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 0x10;
    func_02082970(data_0210f110, 1, 0);
    data_02100ee8.step = 0;
    func_02030368(self->unk_00370, self->world);
    if (self->room != 0x2D) {
        for (i = 0; i < 3; i++) {
            func_020d23c0(path, data_020eff20, data_020efcb8[i]);
            func_02084604(data_02101a58, 5, i + 0x80, path, 0, 0, 0);
            func_02084d10(data_02101a58, 5, i + 0x80, -1, -1);
        }
    }
    func_0202d13c(self);
    if (data_02100bb4 != 0) {
        func_020c5928(0, data_02100bb4, (void *) 0x06820000, 0x8000);
    }
    self->unk_156AE = -1;
}
