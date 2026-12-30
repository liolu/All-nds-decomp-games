#include "m2c.h"

void func_0200a0f4();
void func_0200b03c();
void func_02027f04();
void func_02082b04();
void func_02083f6c();
void func_ov031_02200c9c();
s32 func_020098f0();
s32 func_02082d64();
s32 func_ov031_02200c78();
extern u8 data_02100d0c[];
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_0210f110[];
extern u8 data_ov031_02201714[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x5DC];
    s16 unk_5E8;
    s16 unk_5EA;
    u8 unk_5EC[0x48];
    s32 unk_634;
    s32 unk_638;
    f32 unk_63C;
    u8 unk_640[0xEC];
    s16 unk_72C;
    s16 unk_72E;
} Obj;

Vec3 *func_020a10fc(s32);
f32 func_020a1108(s32);
s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
void func_020a11f8(s32, Vec3 *, f32);

s32 func_ov031_02201100(Obj *arg0) {
    Vec3 pos;
    f32 angle;

    if (arg0->unk_72C < 0) {
        arg0->unk_72C++;
        arg0->unk_72E++;
    }
    pos   = *func_020a10fc(func_ov031_02200c78(arg0));
    angle = func_020a1108(func_ov031_02200c78(arg0));
    func_01ff89dc(angle);
    func_01ff8a7c(angle);
    switch (arg0->unk_5E8) {
        case 0:
            arg0->unk_634 = 6;
            arg0->unk_63C = 0.0f;
            arg0->unk_5E8++;
            break;
        case 1:
            pos.z -= 0x1A;
            if (arg0->unk_72C == 0) {
                arg0->unk_5E8++;
            }
            break;
        case 2:
            arg0->unk_5E8++;
            break;
        case 3:
            if (func_020098f0(data_02100d3a, data_ov031_02201714) != 0) {
                func_0200a0f4(data_02101140, 0, 0x33);
                func_0200b03c(data_02100d0c, 1);
                func_02027f04(arg0->unk_00C, 0);
                arg0->unk_5EA = 0;
                arg0->unk_5E8++;
            }
            break;
        case 4:
            arg0->unk_63C += 0.75f;
            pos.z -= 1;
            if (arg0->unk_63C > 40.0f) {
                arg0->unk_5E8++;
                arg0->unk_634 = 5;
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0, 0x64, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 2, 0, 0x64, 0);
            }
            break;
        case 5:
            arg0->unk_63C += 0.75f;
            pos.z -= arg0->unk_634;
            arg0->unk_634++;
            if (func_02082d64(data_0210f110, 0) == 0) {
                break;
            }
            func_ov031_02200c9c(arg0, 0);
            func_02083f6c(data_0210f110, 1, 0xC);
            arg0->unk_5E8++;
        /* fallthrough */
        default:
            arg0->unk_5E8 = 0;
            arg0->unk_63C = 0.0f;
            return 1;
    }
    func_020a11f8(func_ov031_02200c78(arg0), &pos, angle);
    return 0;
}
