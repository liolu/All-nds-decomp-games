#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_0200791c();
void func_02007a34();
void func_02026c24();
void func_02026cd8();
void func_02027654();
void func_02027b54();
void func_02065730();
void func_020657f4();
void func_02065968();
void func_02083cbc();
void func_0208421c();
void func_02089c84();
void func_02089ccc();
void func_02089ce4();
void func_02089f58();
void func_02089f74();
void func_02089f90();
void func_02089fac();
void func_0208b458();
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];
extern u8 data_ov032_021ff214[];
extern u8 data_ov032_021ff22c[];
extern u8 data_ov032_021ff244[];
extern u8 data_ov032_021ff250[];
extern u8 data_ov032_021ff258[];
extern u8 data_ov032_021ff264[];
extern u8 data_ov032_021ff26c[];

typedef struct {
    u8 unk_00[0x1A];
    u16 count;
    u16 offset;
} Image;

Image *func_02084fcc();

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 lo;
    s32 hi;
} Tick;

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    u8 unk_2AC;
    u8 unk_2AD;
    u8 unk_2AE[2];
    Vec3 pos;
    Vec3 target;
    Vec3 side;
    Vec3 up;
    u8 unk_2E0[0x15C];
    s16 unk_43C;
    u8 unk_43E[6];
    s32 unk_444;
    s16 unk_448;
    s16 unk_44A;
    s16 unk_44C;
    s16 unk_44E;
    u8 unk_450;
    s16 unk_452;
    u8 *unk_454;
    s64 unk_458;
} Obj;

s64 func_020c2cdc(void);
void func_02089d0c(void *, s32, f32, f32, f32);
void func_02089d94(void *, f32, f32);

s32 func_ov032_021fd6ec(Obj *arg0) {
    s32 file[68];
    Image *image;

    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_02089c84(arg0->unk_2E0, 0, 0, 0);
    func_02089ccc(arg0->unk_2E0, 0, 0, 0xFF, 0xBF);
    func_02089d0c(arg0->unk_2E0, 0x1E, 1.33507848f, 6.5f, 7.5f);
    func_02089ce4(arg0->unk_2E0, 0);
    func_02089d94(arg0->unk_2E0, 0.1f, 60.0f);
    arg0->pos.x    = 0;
    arg0->pos.y    = 0;
    arg0->pos.z    = 0x7000;
    arg0->up.x     = 0;
    arg0->up.y     = 0x1000;
    arg0->up.z     = 0;
    arg0->target.x = 0;
    arg0->target.y = 0;
    arg0->target.z = 0;
    arg0->side.x   = -0x1000;
    arg0->side.y   = 0;
    arg0->side.z   = 0;
    func_02089f74(arg0->unk_2E0, &arg0->pos);
    func_02089f90(arg0->unk_2E0, &arg0->side);
    func_02089f58(arg0->unk_2E0, &arg0->up);
    func_02089fac(arg0->unk_2E0, &arg0->target);
    func_020657f4(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov032_021ff214, data_ov032_021ff22c);
    func_02083cbc(data_020fe9bc, 6, 0, data_ov032_021ff244, data_ov032_021ff250, file);
    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 1, data_ov032_021ff258, data_ov032_021ff264, file);
    func_0208421c(data_020fe9bc, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_02026c24(arg0->unk_00C);
    func_02026cd8(arg0->unk_00C, 0x27, 5, 0, -1);
    func_02027654(arg0->unk_00C, 0x3C);
    func_02065968(arg0);
    func_02065730(arg0, data_ov032_021ff26c);
    arg0->unk_444 = 0;
    arg0->unk_448 = 0;
    arg0->unk_44A = 3;
    arg0->unk_44C = 0;
    arg0->unk_44E = 0x14;
    func_0208b458(data_02101f88, 0, 0);
    arg0->unk_2AC = 0;
    arg0->unk_2AD = 0;
    arg0->unk_450 = 0;
    arg0->unk_452 = 0x3C;
    arg0->unk_43C = 0;
    func_02027b54(arg0->unk_00C, 0x64, 0xFFFF);
    image         = func_02084fcc(data_020fe9bc, 6, 0);
    arg0->unk_454 = (u8 *) image + image->offset + image->count * 2;
    arg0->unk_458 = func_020c2cdc();
    func_01ff987c(file);
    return 1;
}
