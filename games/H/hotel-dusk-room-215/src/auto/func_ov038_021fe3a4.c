#include "m2c.h"

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    s16 unk_2AC;
    s16 unk_2AE;
    u8 unk_2B0[0x294];
    s16 unk_544;
    u16 unk_546;
    u16 unk_548;
    s16 unk_54A;
    s16 unk_54C;
    s16 unk_54E;
    f32 unk_550;
    s16 unk_554;
} Obj;

void func_02026e68();

s32 func_ov038_021fe3a4(Obj *arg0) {
    if (arg0->unk_548 == 0) {
        return 1;
    }
    switch (arg0->unk_54A) {
        case 0:
            arg0->unk_54C = 0xF;
            arg0->unk_550 = 0.5f;
            arg0->unk_54E = 0;
            arg0->unk_54A++;
            break;
        case 1:
            arg0->unk_54C++;
            arg0->unk_550 += 0.1f;
            arg0->unk_54E += 2;
            if (arg0->unk_54C >= 0x1E) {
                arg0->unk_54C = 0x1E;
                arg0->unk_54E = 0x1E;
                arg0->unk_54A++;
            }
            break;
        case 2:
            arg0->unk_550 += 0.1f;
            arg0->unk_54C--;
            if (arg0->unk_54C <= 0) {
                arg0->unk_54C = 0;
                arg0->unk_54E = 0x12;
                arg0->unk_550 = 1.0f;
                arg0->unk_54A++;
            }
            break;
        case 3:
            arg0->unk_546 |= arg0->unk_548;
            arg0->unk_544++;
            if (arg0->unk_544 == 1) {
                if (arg0->unk_554 >= 3) {
                    func_02026e68(arg0->unk_00C, 0);
                } else {
                    func_02026e68(arg0->unk_00C, 1);
                }
            }
            arg0->unk_548 = 0;
            arg0->unk_54A = 0;
            if (arg0->unk_554 == 0) {
                arg0->unk_2AC = 5;
                arg0->unk_2AE = 0;
            }
            return 1;
    }
    return 0;
}
