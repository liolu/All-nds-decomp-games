#include "m2c.h"

void func_0202649c();
void func_020264d8();
void func_02026594();
void func_02026c20();
s32 func_0202778c();
void func_0204d480();
void func_0205a1ac();
void func_0205aa8c();
void func_02064b18();
void func_02064c80();
void func_0208dc80();
void func_020989bc();
s32 func_02097350();
s32 func_ov040_021fcd90();
s32 func_ov040_021fdcf0();
s32 func_ov040_021fffb4();
s32 func_ov040_022017b8();
extern u8 data_020fdfb4[];
extern u8 data_021046b8[];
extern u8 data_02107740[];
extern u8 data_0211018c[];

typedef struct {
    u8 unk_000[0x5CC];
    s32 unk_5CC;
} State;

typedef struct {
    u8 unk_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Touch;

extern State data_020ff87c;
extern Touch data_020ff97c;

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

s32 func_ov040_021fd920(Obj *arg0) {
    s32 ret = 0;

    func_02064c80(arg0);
    func_02026594(arg0->unk_00C);
    if (arg0->unk_1860 != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 0);
        }
        data_020ff97c.unk_7A  = 0;
        data_020ff97c.unk_7C  = 0;
        arg0->unk_1860        = 0;
        data_020ff87c.unk_5CC = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(data_020fdfb4);
        func_0205aa8c(data_020fdfb4, 0, 0);
        func_0205aa8c(data_020fdfb4, 1, 0);
    }
    switch (arg0->unk_2AE) {
        case 0:
            if (func_ov040_021fcd90(arg0) != 0) {
                func_0202649c(arg0->unk_00C, -1);
                arg0->unk_2AE++;
            }
            break;
        case 1:
            if (func_ov040_021fdcf0(arg0) != 0) {
                arg0->unk_2AE++;
            }
            break;
        case 2:
            if (func_ov040_021fffb4(arg0) != 0) {
                arg0->unk_2AE++;
                ret = 2;
                func_0208dc80(data_02107740, 0x10, 0);
            }
            break;
        case 3:
            switch (arg0->unk_1862) {
                case 0:
                    func_02064b18(arg0, 1, 0x18);
                    func_020264d8(arg0->unk_00C, -1);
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
                    func_0202649c(arg0->unk_00C, -1);
                    arg0->unk_13DE = 1;
                    arg0->unk_440  = 0x1E;
                    arg0->unk_1862++;
                    break;
                case 3:
                    arg0->unk_440--;
                    if (arg0->unk_440 <= 0) {
                        func_02064b18(arg0, 1, 2);
                        arg0->unk_440 = 0;
                        arg0->unk_1862++;
                    }
                    break;
                default:
                    arg0->unk_1862 = 0;
                    switch (arg0->unk_1866) {
                        case 1:
                            func_02026c20(arg0->unk_00C, 0x3C);
                            func_020264d8(arg0->unk_00C, -1);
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
    if (arg0->unk_2AE != 3 && func_0202778c(arg0->unk_00C, 5) != 0) {
        arg0->unk_2AE  = 3;
        arg0->unk_1862 = 0;
        arg0->unk_1866 = 2;
    }
    if (func_ov040_022017b8(arg0) != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 2);
        }
        ret = 1;
    }
    return ret;
}
