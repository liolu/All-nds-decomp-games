#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_020079d8();
void func_02007af0();
void func_02027280();
void func_02027334();
void func_02027c78();
void func_02028178();
void func_02065a58();
void func_02065b1c();
void func_02065c90();
void func_020847b0();
void func_02084d10();
void func_0208a778();
void func_0208a7c0();
void func_0208a7d8();
void func_0208aa4c();
void func_0208aa68();
void func_0208aa84();
void func_0208aaa0();
void func_0208bc80();
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02105024[];
extern u8 data_ov032_02201cd8[];
extern u8 data_ov032_02201cf0[];
extern u8 data_ov032_02201d08[];
extern u8 data_ov032_02201d14[];
extern u8 data_ov032_02201d1c[];
extern u8 data_ov032_02201d28[];
extern u8 data_ov032_02201d30[];

typedef struct {
    u8 unk_00[0x1A];
    u16 count;
    u16 offset;
} Image;

Image *func_02085ac0();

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

s64 func_020c4f40(void);
void func_0208a800(void *, s32, f32, f32, f32);
void func_0208a888(void *, f32, f32);

s32 func_ov032_0220012c(Obj *arg0) {
    s32 file[68];
    Image *image;

    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_0208a778(arg0->unk_2E0, 0, 0, 0);
    func_0208a7c0(arg0->unk_2E0, 0, 0, 0xFF, 0xBF);
    func_0208a800(arg0->unk_2E0, 0x1E, 1.33507848f, 6.5f, 7.5f);
    func_0208a7d8(arg0->unk_2E0, 0);
    func_0208a888(arg0->unk_2E0, 0.1f, 60.0f);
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
    func_0208aa68(arg0->unk_2E0, &arg0->pos);
    func_0208aa84(arg0->unk_2E0, &arg0->side);
    func_0208aa4c(arg0->unk_2E0, &arg0->up);
    func_0208aaa0(arg0->unk_2E0, &arg0->target);
    func_02065b1c(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov032_02201cd8, data_ov032_02201cf0);
    func_020847b0(data_02101a58, 6, 0, data_ov032_02201d08, data_ov032_02201d14, file);
    func_02084d10(data_02101a58, 6, 0, -1, -1);
    func_020847b0(data_02101a58, 6, 1, data_ov032_02201d1c, data_ov032_02201d28, file);
    func_02084d10(data_02101a58, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_02027280(arg0->unk_00C);
    func_02027334(arg0->unk_00C, 0x27, 5, 0, -1);
    func_02027c78(arg0->unk_00C, 0x3C);
    func_02065c90(arg0);
    func_02065a58(arg0, data_ov032_02201d30);
    arg0->unk_444 = 0;
    arg0->unk_448 = 0;
    arg0->unk_44A = 3;
    arg0->unk_44C = 0;
    arg0->unk_44E = 0x14;
    func_0208bc80(data_02105024, 0, 0);
    arg0->unk_2AC = 0;
    arg0->unk_2AD = 0;
    arg0->unk_450 = 0;
    arg0->unk_452 = 0x3C;
    arg0->unk_43C = 0;
    func_02028178(arg0->unk_00C, 0x64, 0xFFFF);
    image         = func_02085ac0(data_02101a58, 6, 0);
    arg0->unk_454 = (u8 *) image + image->offset + image->count * 2;
    arg0->unk_458 = func_020c4f40();
    func_01ff987c(file);
    return 1;
}
