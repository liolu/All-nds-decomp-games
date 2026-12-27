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

void func_02064c80();
void func_02026594();
void func_ov035_021feddc();
void func_0202649c();
void func_02026bdc();
s32 func_ov035_021fd23c();
s32 func_ov035_021fd638();
void func_ov035_021ff068();
s32 func_0202778c();
void func_020264d8();

s32 func_ov035_021fd068(Obj *arg0) {
    s32 ret = 0;

    func_02064c80(arg0);
    func_02026594(arg0->unk_000C);
    func_ov035_021feddc(arg0);
    arg0->unk_1C50 += 2;
    arg0->unk_1C50 %= 64;
    switch (arg0->unk_02AA) {
        case 0:
            switch (arg0->unk_02AC) {
                case 0:
                    func_0202649c(arg0->unk_000C, -1);
                    arg0->unk_02AC = 1;
                    func_02026bdc(arg0->unk_000C, 0x3C);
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
            ret = func_ov035_021fd23c(arg0);
            break;
        case 3:
            ret = func_ov035_021fd638(arg0);
            break;
    }
    func_ov035_021ff068(arg0);
    if (func_0202778c(arg0->unk_000C, 5) != 0) {
        func_020264d8(arg0->unk_000C, -1);
        arg0->unk_02AA = 3;
        arg0->unk_02AC = 0;
    }
    return ret;
}
