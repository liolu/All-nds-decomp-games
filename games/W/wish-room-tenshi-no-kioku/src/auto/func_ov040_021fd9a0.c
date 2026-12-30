#include "m2c.h"

void func_0202657c();
void func_020265b8();
void func_02026674();
void func_02026d00();
s32 func_0202786c();
void func_0204d900();
void func_0205a62c();
void func_0205af0c();
void func_02064fcc();
void func_02065134();
void func_0208dd4c();
void func_020989c4();
s32 func_02097358();
s32 func_ov040_021fce10();
s32 func_ov040_021fdd70();
s32 func_ov040_02200034();
s32 func_ov040_02201838();
extern u8 data_020fe4b4[];
extern u8 data_02104738[];
extern u8 data_021077c0[];
extern u8 data_0211020c[];

typedef struct {
    u8 unk_000[0x5CC];
    s32 unk_5CC;
} State;

typedef struct {
    u8 unk_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Touch;

extern State data_020ffd7c;
extern Touch data_020ffe7c;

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

s32 func_ov040_021fd9a0(Obj *arg0) {
    s32 ret = 0;

    func_02065134(arg0);
    func_02026674(arg0->unk_00C);
    if (arg0->unk_1860 != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 0);
        }
        data_020ffe7c.unk_7A  = 0;
        data_020ffe7c.unk_7C  = 0;
        arg0->unk_1860        = 0;
        data_020ffd7c.unk_5CC = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(data_020fe4b4);
        func_0205af0c(data_020fe4b4, 0, 0);
        func_0205af0c(data_020fe4b4, 1, 0);
    }
    switch (arg0->unk_2AE) {
        case 0:
            if (func_ov040_021fce10(arg0) != 0) {
                func_0202657c(arg0->unk_00C, -1);
                arg0->unk_2AE++;
            }
            break;
        case 1:
            if (func_ov040_021fdd70(arg0) != 0) {
                arg0->unk_2AE++;
            }
            break;
        case 2:
            if (func_ov040_02200034(arg0) != 0) {
                arg0->unk_2AE++;
                ret = 2;
                func_0208dd4c(data_021077c0, 0x10, 0);
            }
            break;
        case 3:
            switch (arg0->unk_1862) {
                case 0:
                    func_02064fcc(arg0, 1, 0x18);
                    func_020265b8(arg0->unk_00C, -1);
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
                    func_0202657c(arg0->unk_00C, -1);
                    arg0->unk_13DE = 1;
                    arg0->unk_440  = 0x1E;
                    arg0->unk_1862++;
                    break;
                case 3:
                    arg0->unk_440--;
                    if (arg0->unk_440 <= 0) {
                        func_02064fcc(arg0, 1, 2);
                        arg0->unk_440 = 0;
                        arg0->unk_1862++;
                    }
                    break;
                default:
                    arg0->unk_1862 = 0;
                    switch (arg0->unk_1866) {
                        case 1:
                            func_02026d00(arg0->unk_00C, 0x3C);
                            func_020265b8(arg0->unk_00C, -1);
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
    if (arg0->unk_2AE != 3 && func_0202786c(arg0->unk_00C, 5) != 0) {
        arg0->unk_2AE  = 3;
        arg0->unk_1862 = 0;
        arg0->unk_1866 = 2;
    }
    if (func_ov040_02201838(arg0) != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 2);
        }
        ret = 1;
    }
    return ret;
}
