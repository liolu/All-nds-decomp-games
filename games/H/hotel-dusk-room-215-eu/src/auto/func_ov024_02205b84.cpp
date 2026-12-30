#include "m2c.h"

struct Base1 {
    s8 unk_000[0x2A8];
};
struct Base2 {
    s32 unk_2A8;
    s32 unk_2AC;
    s32 unk_2B0;
};
struct Obj : Base1, Base2 {
    s8 unk_2B4[0x446 - 0x2B4];
    s16 unk_446;
    s8 unk_448[0x524 - 0x448];
    s16 unk_524;
    s8 unk_526[0x53A - 0x526];
    s16 unk_53A;
    s8 unk_53C[4];
    s16 unk_540;
    s16 unk_542;
    s16 unk_544;
    s8 unk_546[0x550 - 0x546];
    s16 unk_550;
};
struct Sound {
    s8 unk_00[0x5CC];
    Base2 *owner;
};

extern "C" {
void func_02029340(s32, s32, s32);
void func_0204dc44(Sound *, s32, s32, s32, s32, s32, s32, s32);
void func_0204e0d4(Sound *, s32);
s32 func_020992cc(void *, s32);
extern Sound data_02102d5c;
extern M2C_UNK data_02113694;
extern s16 data_ov024_02206ba8[];
extern s16 data_ov024_02206bb4[];

s32 func_ov024_02205b84(Obj *arg0) {
    s32 ret = 0;

    if (arg0->unk_53A == 1) {
        data_02102d5c.owner = arg0;
        if (arg0->unk_524 == 5 && func_020992cc(&data_02113694, 6) != 0) {
            func_02029340(arg0->unk_2B0, 0xC, 0xD);
            arg0->unk_446 = 0x65;
        } else {
            func_02029340(arg0->unk_2B0, 0xC, data_ov024_02206ba8[arg0->unk_524]);
        }
        func_0204dc44(&data_02102d5c, 1, 1, 0x12, 0, 0, -1, 0);
        ret           = 1;
        arg0->unk_540 = 1;
        func_0204e0d4(&data_02102d5c, 1);
    } else if (arg0->unk_53A == 2) {
        data_02102d5c.owner = arg0;
        if (arg0->unk_524 == 5 && func_020992cc(&data_02113694, 0x1D) != 0) {
            func_02029340(arg0->unk_2B0, 0xC, 0xA);
        } else {
            func_02029340(arg0->unk_2B0, 0xC, data_ov024_02206bb4[arg0->unk_524]);
        }
        func_0204dc44(&data_02102d5c, 1, 1, 0x12, 0, 0, -1, 0);
        ret           = 1;
        arg0->unk_540 = 1;
        func_0204e0d4(&data_02102d5c, 1);
    } else if (arg0->unk_53A == 3) {
        data_02102d5c.owner = arg0;
        func_02029340(arg0->unk_2B0, 0xC, 0x11);
        func_0204dc44(&data_02102d5c, 1, 1, 0x12, 0, 0, -1, 0);
        ret           = 1;
        arg0->unk_540 = 1;
        func_0204e0d4(&data_02102d5c, 1);
        arg0->unk_544 = 0;
    } else if (arg0->unk_53A == 4) {
        s32 line;

        switch (arg0->unk_550) {
            case 0x12:
                if (arg0->unk_544 != 0) {
                    line          = 0x11;
                    arg0->unk_544 = 0;
                } else {
                    arg0->unk_544 = 1;
                    line          = 0xD;
                }
                break;
            case 0x1C:
                line = 4;
                break;
            case 0x17:
                line = 0x14;
                break;
            case 0x2C:
                line = 0xA;
                break;
            case 0xD:
            case 0x3F:
                line = 0x15;
                break;
            case 0xE:
                line = 0x16;
                break;
            case 0x2D:
                line = 0x17;
                break;
        }
        data_02102d5c.owner = arg0;
        func_02029340(arg0->unk_2B0, 0xC, line);
        func_0204dc44(&data_02102d5c, 1, 1, 0x12, 0, 0, -1, 0);
        ret           = 1;
        arg0->unk_540 = 1;
        func_0204e0d4(&data_02102d5c, 1);
    }
    arg0->unk_53A = 0;
    return ret;
}
}
