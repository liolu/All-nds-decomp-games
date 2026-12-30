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

void func_02065134();
void func_02026674();
void func_ov035_021feefc();
void func_0202657c();
void func_02026cbc();
s32 func_ov035_021fd2cc();
s32 func_ov035_021fd718();
void func_ov035_021ff188();
s32 func_0202786c();
void func_020265b8();

s32 func_ov035_021fd0e8(Obj *arg0) {
    s32 ret = 0;

    func_02065134(arg0);
    if (arg0->unk_02AA != 1) {
        func_02026674(arg0->unk_000C);
    }
    func_ov035_021feefc(arg0);
    arg0->unk_1C50 += 2;
    arg0->unk_1C50 %= 64;
    switch (arg0->unk_02AA) {
        case 0:
            switch (arg0->unk_02AC) {
                case 0:
                    func_0202657c(arg0->unk_000C, -1);
                    arg0->unk_02AC = 1;
                    func_02026cbc(arg0->unk_000C, 0x3C);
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
            ret = func_ov035_021fd2cc(arg0);
            break;
        case 3:
            ret = func_ov035_021fd718(arg0);
            break;
    }
    func_ov035_021ff188(arg0);
    if (func_0202786c(arg0->unk_000C, 5) != 0) {
        func_020265b8(arg0->unk_000C, -1);
        arg0->unk_02AA = 3;
        arg0->unk_02AC = 0;
    }
    return ret;
}
