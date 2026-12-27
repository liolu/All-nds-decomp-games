#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_02007944();
void func_02007a5c();
void func_0202627c();
void func_02026330();
void func_02026bdc();
void func_020270dc();
void func_02064b68();
void func_02064c2c();
void func_02064da0();
void func_02082f9c();
void func_020834fc();
void func_02088f64();
void func_02088fac();
void func_02088fc4();
void func_02089238();
void func_02089254();
void func_02089270();
void func_0208928c();
void func_0208a46c();
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_02101b44[];
extern u8 data_ov032_021fe778[];
extern u8 data_ov032_021fe790[];
extern u8 data_ov032_021fe7a8[];
extern u8 data_ov032_021fe7b4[];
extern u8 data_ov032_021fe7bc[];
extern u8 data_ov032_021fe7c8[];
extern u8 data_ov032_021fe7d0[];

typedef struct {
    u8 unk_00[0x1A];
    u16 count;
    u16 offset;
} Image;

Image *func_020842ac();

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

s64 func_020c2e14(void);
void func_02088fec(void *, s32, f32, f32, f32);
void func_02089074(void *, f32, f32);

s32 func_ov032_021fcbec(Obj *arg0) {
    s32 file[68];
    Image *image;

    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02088f64(arg0->unk_2E0, 0, 0, 0);
    func_02088fac(arg0->unk_2E0, 0, 0, 0xFF, 0xBF);
    func_02088fec(arg0->unk_2E0, 0x1E, 1.33507848f, 6.5f, 7.5f);
    func_02088fc4(arg0->unk_2E0, 0);
    func_02089074(arg0->unk_2E0, 0.1f, 60.0f);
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
    func_02089254(arg0->unk_2E0, &arg0->pos);
    func_02089270(arg0->unk_2E0, &arg0->side);
    func_02089238(arg0->unk_2E0, &arg0->up);
    func_0208928c(arg0->unk_2E0, &arg0->target);
    func_02064c2c(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov032_021fe778, data_ov032_021fe790);
    func_02082f9c(data_020fe578, 6, 0, data_ov032_021fe7a8, data_ov032_021fe7b4, file);
    func_020834fc(data_020fe578, 6, 0, -1, -1);
    func_02082f9c(data_020fe578, 6, 1, data_ov032_021fe7bc, data_ov032_021fe7c8, file);
    func_020834fc(data_020fe578, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_0202627c(arg0->unk_00C);
    func_02026330(arg0->unk_00C, 0x27, 5, 0);
    func_02026bdc(arg0->unk_00C, 0x3C);
    func_02064da0(arg0);
    func_02064b68(arg0, data_ov032_021fe7d0);
    arg0->unk_444 = 0;
    arg0->unk_448 = 0;
    arg0->unk_44A = 3;
    arg0->unk_44C = 0;
    arg0->unk_44E = 0x14;
    func_0208a46c(data_02101b44, 0, 0);
    arg0->unk_2AC = 0;
    arg0->unk_2AD = 0;
    arg0->unk_450 = 0;
    arg0->unk_452 = 0x3C;
    arg0->unk_43C = 0;
    func_020270dc(arg0->unk_00C, 0x64, 0xFFFF);
    image         = func_020842ac(data_020fe578, 6, 0);
    arg0->unk_454 = (u8 *) image + image->offset + image->count * 2;
    arg0->unk_458 = func_020c2e14();
    func_01ff987c(file);
    return 1;
}
