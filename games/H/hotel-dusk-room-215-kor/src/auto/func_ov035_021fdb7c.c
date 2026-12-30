#include "m2c.h"

typedef struct {
    u8 unk_0000[0xC];
    u8 unk_000C[0x29E];
    s16 unk_02AA;
    s16 unk_02AC;
    s16 unk_02AE;
    u8 unk_02B0[0x19A0];
    s32 unk_1C50;
} Obj;

void func_02065848();
void func_02026f90();
void func_ov035_021ff988();
void func_02026e98();
void func_02027654();
s32 func_ov035_021fdd60();
s32 func_ov035_021fe1a4();
void func_ov035_021ffc14();
s32 func_02028204();
void func_02026ed4();

s32 func_ov035_021fdb7c(Obj *arg0) {
    s32 ret = 0;

    func_02065848(arg0);
    if (arg0->unk_02AA != 1) {
        func_02026f90(arg0->unk_000C);
    }
    func_ov035_021ff988(arg0);
    arg0->unk_1C50 += 2;
    arg0->unk_1C50 %= 64;
    switch (arg0->unk_02AA) {
        case 0:
            switch (arg0->unk_02AC) {
                case 0:
                    func_02026e98(arg0->unk_000C, -1);
                    arg0->unk_02AC = 1;
                    func_02027654(arg0->unk_000C, 0x3C);
                    break;
                case 1:
                    arg0->unk_02AC = 0;
                    arg0->unk_02AA = 2;
                    break;
            }
            break;
        case 2:
            arg0->unk_02AE++;
            if (arg0->unk_02AE > 0x1E) {
                arg0->unk_02AA = 1;
                arg0->unk_02AE = 0;
            }
            break;
        case 1:
            ret = func_ov035_021fdd60(arg0);
            break;
        case 3:
            ret = func_ov035_021fe1a4(arg0);
            break;
    }
    func_ov035_021ffc14(arg0);
    if (func_02028204(arg0->unk_000C, 5) != 0) {
        func_02026ed4(arg0->unk_000C, -1);
        arg0->unk_02AA = 3;
        arg0->unk_02AC = 0;
    }
    return ret;
}
