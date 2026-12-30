#include "m2c.h"

void func_020265b8();
void func_02026c78();
void func_02026d00();
void func_02026f48();
void func_0204d900();
void func_0205a62c();
void func_0205af0c();
void func_02064fcc();
void func_02065134();
void func_02065278();
void func_020989c4();
void func_ov039_021fddb8();
void func_ov039_021fe6e0();
s32 func_0200953c();
s32 func_020819a0();
s32 func_02097358();
s32 func_ov039_021fdfb0();
s32 func_ov039_021fe668();
extern u8 data_020fdd40[];
extern u8 data_020fe4b4[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];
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

s32 func_ov039_021fd3c0(Obj *arg0) {
    s32 ret = 0;

    if (func_0200953c(data_020fdd40, 0xB) != 0) {
        arg0->unk_2C3 = arg0->unk_2C3 == 0 ? 1 : 0;
    }
    if (arg0->unk_2AC == 0x49) {
        func_02065134(arg0);
    }
    func_ov039_021fddb8(arg0);
    if (arg0->unk_14DC != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 0);
        }
        data_020ffe7c.unk_7A  = 0;
        data_020ffe7c.unk_7C  = 0;
        arg0->unk_14DC        = 0;
        data_020ffd7c.unk_5CC = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(data_020fe4b4);
        func_0205af0c(data_020fe4b4, 0, 0);
        func_0205af0c(data_020fe4b4, 1, 0);
    }
    switch (arg0->unk_2AE) {
        case 0:
            break;
        case 1:
            arg0->unk_2AE = 3;
            break;
        case 3:
            if (arg0->unk_2AC == 0x49) {
                func_ov039_021fe6e0(arg0);
                if (arg0->unk_14DE != 0) {
                    break;
                }
            }
            if (func_ov039_021fdfb0(arg0) != 0) {
                arg0->unk_2AE = 2;
            }
            break;
        case 2:
            switch (arg0->unk_2B0) {
                case 0:
                    func_02026c78(arg0->unk_00C, 0x3C);
                    func_020265b8(arg0->unk_00C, -1);
                    arg0->unk_2BE++;
                    arg0->unk_2B2 = 0;
                    func_02026f48(arg0->unk_00C, 0);
                    arg0->unk_2B0++;
                    break;
                case 1:
                    arg0->unk_2B2--;
                    if (arg0->unk_2B2 > 0) {
                        break;
                    }
                    func_02065278(arg0);
                    if (arg0->unk_2AC == 0x49) {
                        func_02064fcc(arg0, 8, 7);
                    }
                    arg0->unk_2B2 = 0x78;
                    arg0->unk_2B0++;
            /* fallthrough */
                case 2:
                    arg0->unk_2B2--;
                    if (arg0->unk_2B2 <= 0) {
                        func_02026d00(arg0->unk_00C, 0x3C);
                        arg0->unk_2B2 = 0;
                        arg0->unk_2B0 = 0;
                        arg0->unk_2AE = 4;
                    }
                    break;
            }
            break;
        case 4:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                ret = 2;
            }
            break;
    }
    if (func_ov039_021fe668(arg0) != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 2);
        }
        ret = 1;
    }
    return ret;
}
