#include "m2c.h"

void func_020264d8();
void func_02026b98();
void func_02026c20();
void func_02026e68();
void func_0204d480();
void func_0205a1ac();
void func_0205aa8c();
void func_02064b18();
void func_02064c80();
void func_02064dc4();
void func_020989bc();
void func_ov039_021fdd38();
void func_ov039_021fe660();
s32 func_02009554();
s32 func_02081550();
s32 func_02097350();
s32 func_ov039_021fdf30();
s32 func_ov039_021fe5e8();
extern u8 data_020fd840[];
extern u8 data_020fdfb4[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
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

s32 func_ov039_021fd340(Obj *arg0) {
    s32 ret = 0;

    if (func_02009554(data_020fd840, 0xB) != 0) {
        arg0->unk_2C3 = arg0->unk_2C3 == 0 ? 1 : 0;
    }
    if (arg0->unk_2AC == 0x49) {
        func_02064c80(arg0);
    }
    func_ov039_021fdd38(arg0);
    if (arg0->unk_14DC != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 0);
        }
        data_020ff97c.unk_7A  = 0;
        data_020ff97c.unk_7C  = 0;
        arg0->unk_14DC        = 0;
        data_020ff87c.unk_5CC = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(data_020fdfb4);
        func_0205aa8c(data_020fdfb4, 0, 0);
        func_0205aa8c(data_020fdfb4, 1, 0);
    }
    switch (arg0->unk_2AE) {
        case 0:
            break;
        case 1:
            arg0->unk_2AE = 3;
            break;
        case 3:
            if (arg0->unk_2AC == 0x49) {
                func_ov039_021fe660(arg0);
                if (arg0->unk_14DE != 0) {
                    break;
                }
            }
            if (func_ov039_021fdf30(arg0) != 0) {
                arg0->unk_2AE = 2;
            }
            break;
        case 2:
            switch (arg0->unk_2B0) {
                case 0:
                    func_02026b98(arg0->unk_00C, 0x3C);
                    func_020264d8(arg0->unk_00C, -1);
                    arg0->unk_2BE++;
                    arg0->unk_2B2 = 0;
                    func_02026e68(arg0->unk_00C, 0);
                    arg0->unk_2B0++;
                    break;
                case 1:
                    arg0->unk_2B2--;
                    if (arg0->unk_2B2 > 0) {
                        break;
                    }
                    func_02064dc4(arg0);
                    if (arg0->unk_2AC == 0x49) {
                        func_02064b18(arg0, 8, 7);
                    }
                    arg0->unk_2B2 = 0x78;
                    arg0->unk_2B0++;
            /* fallthrough */
                case 2:
                    arg0->unk_2B2--;
                    if (arg0->unk_2B2 <= 0) {
                        func_02026c20(arg0->unk_00C, 0x3C);
                        arg0->unk_2B2 = 0;
                        arg0->unk_2B0 = 0;
                        arg0->unk_2AE = 4;
                    }
                    break;
            }
            break;
        case 4:
            if (func_02081550(data_0210bc08, 0) != 0) {
                ret = 2;
            }
            break;
    }
    if (func_ov039_021fe5e8(arg0) != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 2);
        }
        ret = 1;
    }
    return ret;
}
