#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_0200792c();
void func_02007a44();
void func_0202635c();
void func_02026410();
void func_02026cbc();
void func_020271bc();
void func_0206501c();
void func_020650e0();
void func_02065254();
void func_020833ec();
void func_0208394c();
void func_020893b4();
void func_020893fc();
void func_02089414();
void func_02089688();
void func_020896a4();
void func_020896c0();
void func_020896dc();
void func_0208ab74();
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_02102044[];
extern u8 data_ov032_021fe7f8[];
extern u8 data_ov032_021fe810[];
extern u8 data_ov032_021fe828[];
extern u8 data_ov032_021fe834[];
extern u8 data_ov032_021fe83c[];
extern u8 data_ov032_021fe848[];
extern u8 data_ov032_021fe850[];

typedef struct {
    u8 unk_00[0x1A];
    u16 count;
    u16 offset;
} Image;

Image *func_020846fc();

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

s64 func_020c3100(void);
void func_0208943c(void *, s32, f32, f32, f32);
void func_020894c4(void *, f32, f32);

s32 func_ov032_021fcc6c(Obj *arg0) {
    s32 file[68];
    Image *image;

    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_020893b4(arg0->unk_2E0, 0, 0, 0);
    func_020893fc(arg0->unk_2E0, 0, 0, 0xFF, 0xBF);
    func_0208943c(arg0->unk_2E0, 0x1E, 1.33507848f, 6.5f, 7.5f);
    func_02089414(arg0->unk_2E0, 0);
    func_020894c4(arg0->unk_2E0, 0.1f, 60.0f);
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
    func_020896a4(arg0->unk_2E0, &arg0->pos);
    func_020896c0(arg0->unk_2E0, &arg0->side);
    func_02089688(arg0->unk_2E0, &arg0->up);
    func_020896dc(arg0->unk_2E0, &arg0->target);
    func_020650e0(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov032_021fe7f8, data_ov032_021fe810);
    func_020833ec(data_020fea78, 6, 0, data_ov032_021fe828, data_ov032_021fe834, file);
    func_0208394c(data_020fea78, 6, 0, -1, -1);
    func_020833ec(data_020fea78, 6, 1, data_ov032_021fe83c, data_ov032_021fe848, file);
    func_0208394c(data_020fea78, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_0202635c(arg0->unk_00C);
    func_02026410(arg0->unk_00C, 0x27, 5, 0);
    func_02026cbc(arg0->unk_00C, 0x3C);
    func_02065254(arg0);
    func_0206501c(arg0, data_ov032_021fe850);
    arg0->unk_444 = 0;
    arg0->unk_448 = 0;
    arg0->unk_44A = 3;
    arg0->unk_44C = 0;
    arg0->unk_44E = 0x14;
    func_0208ab74(data_02102044, 0, 0);
    arg0->unk_2AC = 0;
    arg0->unk_2AD = 0;
    arg0->unk_450 = 0;
    arg0->unk_452 = 0x3C;
    arg0->unk_43C = 0;
    func_020271bc(arg0->unk_00C, 0x64, 0xFFFF);
    image         = func_020846fc(data_020fea78, 6, 0);
    arg0->unk_454 = (u8 *) image + image->offset + image->count * 2;
    arg0->unk_458 = func_020c3100();
    func_01ff987c(file);
    return 1;
}
