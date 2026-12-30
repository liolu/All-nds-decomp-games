#include "m2c.h"

void func_020274f4();
void func_02027530();
void func_020275ec();
void func_02027cbc();
s32 func_02028828();
void func_0204e0e8();
void func_0205ae60();
void func_0205b740();
void func_02065a08();
void func_02065b70();
void func_0208f5c4();
void func_0209a500();
s32 func_02098d00();
s32 func_ov040_022002d0();
s32 func_ov040_02201234();
s32 func_ov040_022034f8();
s32 func_ov040_02204cfc();
extern u8 data_02101494[];
extern u8 data_02107b98[];
extern u8 data_0210ac48[];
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
    u8 unk_00C[0x2A2];
    u16 unk_2AE;
    u8 unk_2B0[0x190];
    s16 unk_440;
    u8 unk_442[0xF9C];
    u8 unk_13DE;
    u8 unk_13DF[0x47F];
    s16 unk_185E;
    s16 unk_1860;
    s16 unk_1862;
    s16 unk_1864;
    s16 unk_1866;
} Obj;

s32 func_ov040_02200e64(Obj *arg0) {
    s32 ret = 0;

    func_02065b70(arg0);
    func_020275ec(arg0->unk_00C);
    if (arg0->unk_1860 != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 0);
        }
        data_02102e5c.unk_7A  = 0;
        data_02102e5c.unk_7C  = 0;
        arg0->unk_1860        = 0;
        data_02102d5c.unk_5CC = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(data_02101494);
        func_0205b740(data_02101494, 0, 0);
        func_0205b740(data_02101494, 1, 0);
    }
    switch (arg0->unk_2AE) {
        case 0:
            if (func_ov040_022002d0(arg0) != 0) {
                func_020274f4(arg0->unk_00C, -1);
                arg0->unk_2AE++;
            }
            break;
        case 1:
            if (func_ov040_02201234(arg0) != 0) {
                arg0->unk_2AE++;
            }
            break;
        case 2:
            if (func_ov040_022034f8(arg0) != 0) {
                arg0->unk_2AE++;
                ret = 2;
                func_0208f5c4(data_0210ac48, 0x10, 0);
            }
            break;
        case 3:
            switch (arg0->unk_1862) {
                case 0:
                    func_02065a08(arg0, 1, 0x18);
                    func_02027530(arg0->unk_00C, -1);
                    arg0->unk_13DE = 0;
                    arg0->unk_440  = 0x1E;
                    arg0->unk_1862++;
                    break;
                case 1:
                    arg0->unk_440--;
                    if (arg0->unk_440 <= 0) {
                        arg0->unk_440  = 0;
                        arg0->unk_185E = arg0->unk_1866;
                        arg0->unk_1862++;
                    }
                    break;
                case 2:
                    func_020274f4(arg0->unk_00C, -1);
                    arg0->unk_13DE = 1;
                    arg0->unk_440  = 0x1E;
                    arg0->unk_1862++;
                    break;
                case 3:
                    arg0->unk_440--;
                    if (arg0->unk_440 <= 0) {
                        func_02065a08(arg0, 1, 2);
                        arg0->unk_440 = 0;
                        arg0->unk_1862++;
                    }
                    break;
                default:
                    arg0->unk_1862 = 0;
                    switch (arg0->unk_1866) {
                        case 1:
                            func_02027cbc(arg0->unk_00C, 0x3C);
                            func_02027530(arg0->unk_00C, -1);
                            arg0->unk_2AE = 2;
                            break;
                        case 2:
                            arg0->unk_2AE = 1;
                            break;
                    }
                    arg0->unk_1866 = 0;
                    break;
            }
            break;
    }
    if (arg0->unk_2AE != 3 && func_02028828(arg0->unk_00C, 5) != 0) {
        arg0->unk_2AE  = 3;
        arg0->unk_1862 = 0;
        arg0->unk_1866 = 2;
    }
    if (func_ov040_02204cfc(arg0) != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 2);
        }
        ret = 1;
    }
    return ret;
}
