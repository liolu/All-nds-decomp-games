#include "m2c.h"

typedef struct {
    u8 unk_0000[0xC];
    u8 unk_000C[0x2A6];
    s16 unk_02B2;
    u8 unk_02B4[0x10];
    s16 unk_02C4;
    u8 unk_02C6[0x76];
    u8 unk_033C;
    u8 unk_033D[0x119D];
    s16 unk_14DA;
    s16 unk_14DC;
    s16 unk_14DE;
} Obj;

void func_02027530();
void func_02065a08();
void func_020274f4();

s32 func_ov039_02201b78(Obj *arg0) {
    switch (arg0->unk_14DE) {
        case 0:
            if (arg0->unk_02C4 >= 2) {
                arg0->unk_033C = 1;
                arg0->unk_02C4 = 0;
                func_02027530(arg0->unk_000C, -1);
                func_02065a08(arg0, 8, 6);
                arg0->unk_02B2 = 0x1E;
                arg0->unk_14DE++;
            }
            break;
        case 1:
            arg0->unk_02B2--;
            if (arg0->unk_02B2 <= 0) {
                arg0->unk_14DA = 1;
                arg0->unk_14DE++;
            }
            break;
        case 2:
            func_020274f4(arg0->unk_000C, -1);
            func_02065a08(arg0, 8, 1);
            arg0->unk_02B2 = 0x1E;
            arg0->unk_14DE++;
            break;
        case 3:
            arg0->unk_02B2--;
            if (arg0->unk_02B2 <= 0) {
                arg0->unk_14DE = 0;
                return 1;
            }
            break;
    }
    return 0;
}
