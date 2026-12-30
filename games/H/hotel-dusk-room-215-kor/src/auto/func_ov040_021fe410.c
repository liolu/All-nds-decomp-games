#include "m2c.h"

void func_02026e98();
void func_02026ed4();
void func_02026f90();
void func_02027698();
s32 func_02028204();
void func_0204dd7c();
void func_0205ab04();
void func_0205b3e4();
void func_020656e0();
void func_02065848();
void func_0208f618();
void func_0209a464();
s32 func_02098c64();
s32 func_ov040_021fd87c();
s32 func_ov040_021fe7e0();
s32 func_ov040_02200984();
s32 func_ov040_02202188();
extern u8 data_020fe3f8[];
extern u8 data_02104afc[];
extern u8 data_02107bac[];
extern u8 data_021105f8[];

typedef struct {
    u8 unk_000[0x5CC];
    s32 unk_5CC;
} State;

typedef struct {
    u8 unk_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Touch;

extern State data_020ffcc0;
extern Touch data_020ffdc0;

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

s32 func_ov040_021fe410(Obj *arg0) {
    s32 ret = 0;

    func_02065848(arg0);
    func_02026f90(arg0->unk_00C);
    if (arg0->unk_1860 != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 0);
        }
        data_020ffdc0.unk_7A  = 0;
        data_020ffdc0.unk_7C  = 0;
        arg0->unk_1860        = 0;
        data_020ffcc0.unk_5CC = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(data_020fe3f8);
        func_0205b3e4(data_020fe3f8, 0, 0);
        func_0205b3e4(data_020fe3f8, 1, 0);
    }
    switch (arg0->unk_2AE) {
        case 0:
            if (func_ov040_021fd87c(arg0) != 0) {
                func_02026e98(arg0->unk_00C, -1);
                arg0->unk_2AE++;
            }
            break;
        case 1:
            if (func_ov040_021fe7e0(arg0) != 0) {
                arg0->unk_2AE++;
            }
            break;
        case 2:
            if (func_ov040_02200984(arg0) != 0) {
                arg0->unk_2AE++;
                ret = 2;
                func_0208f618(data_02107bac, 0x10, 0);
            }
            break;
        case 3:
            switch (arg0->unk_1862) {
                case 0:
                    func_020656e0(arg0, 1, 0x18);
                    func_02026ed4(arg0->unk_00C, -1);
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
                    func_02026e98(arg0->unk_00C, -1);
                    arg0->unk_13DE = 1;
                    arg0->unk_440  = 0x1E;
                    arg0->unk_1862++;
                    break;
                case 3:
                    arg0->unk_440--;
                    if (arg0->unk_440 <= 0) {
                        func_020656e0(arg0, 1, 2);
                        arg0->unk_440 = 0;
                        arg0->unk_1862++;
                    }
                    break;
                default:
                    arg0->unk_1862 = 0;
                    switch (arg0->unk_1866) {
                        case 1:
                            func_02027698(arg0->unk_00C, 0x3C);
                            func_02026ed4(arg0->unk_00C, -1);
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
    if (arg0->unk_2AE != 3 && func_02028204(arg0->unk_00C, 5) != 0) {
        arg0->unk_2AE  = 3;
        arg0->unk_1862 = 0;
        arg0->unk_1866 = 2;
    }
    if (func_ov040_02202188(arg0) != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 2);
        }
        ret = 1;
    }
    return ret;
}
