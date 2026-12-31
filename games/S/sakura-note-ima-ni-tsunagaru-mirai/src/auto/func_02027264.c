/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 unk_00[0x70 / 4];
    s32 unk_70;
} Owner67;

s32 func_0202a37c();
void _ZN6StringC1ERKS_();
void _ZN6StringD1Ev();
void func_01ffe6b4();
void func_01ffe694();
void func_01ffe674();
void func_01ffe654();
void func_01ffe634();
void func_02003200();
void _ZN6StringC1Ev();
extern M2C_UNK data_02093178;
extern M2C_UNK data_020935f8;
extern M2C_UNK data_020935fc;

void func_02027264(void *arg0, Owner67 *arg1) {
    s32 sp2C[4];
    s32 sp0[11];

    _ZN6StringC1Ev(sp2C);
    if (func_0202a37c((u8 *) arg1->unk_70 + 0x58, sp0, 1) == 1) {
        switch (((u8 *) sp0)[0x21]) {
        case 5:
            _ZN6StringC1ERKS_(arg0, sp2C);
            _ZN6StringD1Ev(sp2C);
            return;
        case 4:
            func_01ffe6b4(arg0, sp0[9]);
            _ZN6StringD1Ev(sp2C);
            return;
        case 3:
            func_01ffe694(arg0, sp0[9], sp0[10]);
            _ZN6StringD1Ev(sp2C);
            return;
        case 2:
            func_01ffe674(arg0, sp0[9]);
            _ZN6StringD1Ev(sp2C);
            return;
        case 1:
            func_01ffe654(arg0, *(s16 *) ((u8 *) sp0 + 0x24));
            _ZN6StringD1Ev(sp2C);
            return;
        case 0:
            func_01ffe634(arg0, *(s8 *) ((u8 *) sp0 + 0x24));
            _ZN6StringD1Ev(sp2C);
            return;
        default:
            func_02003200(&data_020935f8, &data_020935fc, &data_02093178, 0xDB7);
            break;
        }
    }
    _ZN6StringC1Ev(arg0);
    _ZN6StringD1Ev(sp2C);
}
