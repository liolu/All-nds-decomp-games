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

void func_02005f48(void *, s32);
void func_02006308(void *);
void func_02007a5c(Loader *);
void func_0202c624(Obj *);
void func_0202f784(void *, void *);
void func_0202f824(void *, void *);
void func_020305cc(void *, s32, s32, s32);
void func_0208115c(void *, s32, s32);
void func_02082758(void *, s32, s32);
void func_02082df0(void *, s32, s16, s8 *, s32, s32, s32);
void func_020834fc(void *, s32, s16, s32, s32);
void func_0208a028(void *, s32);
s32 func_0208a3e8(void *, s32, s32);
void func_0208a3f4(void *, s32);
s32 func_0208a46c(void *, s32, s32);
s32 func_020977cc(void *, s32);
void func_0209bdf4(void *);
void func_0209bdfc(void *);
void func_0209be0c(void *);
void func_020b3700(void *, s32, s32, s32);
void func_020b3894(void *, s32);
void func_020b38c4(void *, s32);
void func_020c3780(s32, void *, void *, s32);
void func_020d0218(s8 *, void *, ...);
extern void *data_020eccf8[];
extern u8 data_020ed9a4[];
extern void *data_020fd6d4;
extern u8 data_020fd994[];
extern Loader data_020fda08;
extern u8 data_020fddd4[];
extern u8 data_020fe578[];
extern u8 data_02101b44[];
extern Input data_0210bb40;
extern u8 data_0210bc08[];
extern u8 data_0211018c[];

void func_0202c8c8(Obj *self) {
    s8 path[256];
    s32 i;

    func_0202f784(self->unk_00370, self->world);
    func_020b3700(data_020fddd4, 1, 0, 0);
    if (func_020977cc(data_0211018c, 0) != 0) {
        func_020b3894(data_020fddd4, 2);
    } else {
        func_020b38c4(data_020fddd4, 2);
    }
    func_02082758(data_0210bc08, 0, 0xF);
    func_0209bdf4(self->world);
    func_0209bdfc(self->world);
    func_0209be0c(self->world);
    data_020fda08.step = 1;
    func_02007a5c(&data_020fda08);
    func_02006308(&data_020fda08);
    func_02005f48(data_020fd994, 0);
    data_020fda08.step   = 2;
    data_0210bb40.unk_C4 = 0;
    func_020305cc((u8 *) self + 4, 1, 0, 0);
    data_020fda08.step = 3;
    func_0208a028(data_02101b44, 1);
    func_0208a028(data_02101b44, 0);
    data_020fda08.step = 4;
    func_0208a3f4(data_02101b44, 1);
    func_0208a46c(data_02101b44, 0, 1);
    func_0208a46c(data_02101b44, 1, 1);
    func_0208a3e8(data_02101b44, 0, 0);
    func_0208a3e8(data_02101b44, 1, 0);
    data_020fda08.step           = 5;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 0x10;
    func_0208115c(data_0210bc08, 1, 0);
    data_020fda08.step = 0;
    func_0202f824(self->unk_00370, self->world);
    if (self->room != 0x2D) {
        for (i = 0; i < 3; i++) {
            func_020d0218(path, data_020ed9a4, data_020eccf8[i]);
            func_02082df0(data_020fe578, 5, i + 0x80, path, 0, 0, 0);
            func_020834fc(data_020fe578, 5, i + 0x80, -1, -1);
        }
    }
    func_0202c624(self);
    if (data_020fd6d4 != 0) {
        func_020c3780(0, data_020fd6d4, (void *) 0x06820000, 0x8000);
    }
    self->unk_156AE = -1;
}
