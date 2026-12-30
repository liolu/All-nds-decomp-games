#include "m2c.h"

void func_02027530();
void func_02027c34();
void func_02027cbc();
void func_02027f04();
void func_0204e0e8();
void func_0205ae60();
void func_0205b740();
void func_02065a08();
void func_02065b70();
void func_02065cb4();
void func_0209a500();
void func_ov039_02201250();
void func_ov039_02201b78();
s32 func_02009554();
s32 func_02082d64();
s32 func_02098d00();
s32 func_ov039_02201448();
s32 func_ov039_02201b00();
extern u8 data_02107b98[];
extern u8 data_02101494[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02113694[];

typedef struct {
    u8 unk_000[0x5CC];
    s32 unk_5CC;
} State;

typedef struct {
    u8 unk_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Touch;

extern State data_02102d5c;
extern Touch data_02102e5c;

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    s16 unk_2AC;
    s16 unk_2AE;
    s16 unk_2B0;
    s16 unk_2B2;
    u8 unk_2B4[0xA];
    s16 unk_2BE;
    u8 unk_2C0[3];
    u8 unk_2C3;
    u8 unk_2C4[0x1218];
    s16 unk_14DC;
    s16 unk_14DE;
} Obj;

s32 func_ov039_02200880(Obj *arg0) {
    s32 ret = 0;

    if (arg0->unk_2AC == 0x49) {
        func_02065b70(arg0);
    }
    func_ov039_02201250(arg0);
    if (arg0->unk_14DC != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 0);
        }
        data_02102e5c.unk_7A  = 0;
        data_02102e5c.unk_7C  = 0;
        arg0->unk_14DC        = 0;
        data_02102d5c.unk_5CC = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(data_02101494);
        func_0205b740(data_02101494, 0, 0);
        func_0205b740(data_02101494, 1, 0);
    }
    switch (arg0->unk_2AE) {
        case 0:
            break;
        case 1:
            arg0->unk_2AE = 3;
            break;
        case 3:
            if (arg0->unk_2AC == 0x49) {
                func_ov039_02201b78(arg0);
                if (arg0->unk_14DE != 0) {
                    break;
                }
            }
            if (func_ov039_02201448(arg0) != 0) {
                arg0->unk_2AE = 2;
            }
            break;
        case 2:
            switch (arg0->unk_2B0) {
                case 0:
                    func_02027c34(arg0->unk_00C, 0x3C);
                    func_02027530(arg0->unk_00C, -1);
                    arg0->unk_2BE++;
                    arg0->unk_2B2 = 0;
                    func_02027f04(arg0->unk_00C, 0);
                    arg0->unk_2B0++;
                    break;
                case 1:
                    arg0->unk_2B2--;
                    if (arg0->unk_2B2 > 0) {
                        break;
                    }
                    func_02065cb4(arg0);
                    if (arg0->unk_2AC == 0x49) {
                        func_02065a08(arg0, 8, 7);
                    }
                    arg0->unk_2B2 = 0x78;
                    arg0->unk_2B0++;
            /* fallthrough */
                case 2:
                    arg0->unk_2B2--;
                    if (arg0->unk_2B2 <= 0) {
                        func_02027cbc(arg0->unk_00C, 0x3C);
                        arg0->unk_2B2 = 0;
                        arg0->unk_2B0 = 0;
                        arg0->unk_2AE = 4;
                    }
                    break;
            }
            break;
        case 4:
            if (func_02082d64(data_0210f110, 0) != 0) {
                ret = 2;
            }
            break;
    }
    if (func_ov039_02201b00(arg0) != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 2);
        }
        ret = 1;
    }
    return ret;
}
