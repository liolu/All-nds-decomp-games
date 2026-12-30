#include "m2c.h"

struct Base1 {
    s8 unk_00[0xC];
};
struct Base2 {
    s32 unk_00;
};
struct Obj : Base1, Base2 {
    s8 unk_10[0xCA0 - 0x10];
    s16 unk_CA0;
    s16 unk_CA2;
};
struct Mgr {
    s8 unk_00[0x60];
    s32 unk_60;
};

extern "C" {
void func_02007dc8(Mgr *, Base2 *);
extern Mgr data_02100ee8;

void func_ov027_022037d0(Obj *arg0) {
    if (arg0->unk_CA0 == -1) {
        return;
    }
    switch (arg0->unk_CA2) {
        case -1:
            arg0->unk_CA2 = 0;
        case 0:
            if (data_02100ee8.unk_60 != 0) {
                return;
            }
            func_02007dc8(&data_02100ee8, arg0);
            arg0->unk_CA2++;
            return;
        case 1:
            break;
        case 2:
            if (data_02100ee8.unk_60 != 0) {
                return;
            }
            func_02007dc8(&data_02100ee8, arg0);
            arg0->unk_CA2++;
            return;
        case 3:
            break;
        default:
            arg0->unk_CA2 = -2;
            arg0->unk_CA0 = -1;
            return;
    }
}
}
