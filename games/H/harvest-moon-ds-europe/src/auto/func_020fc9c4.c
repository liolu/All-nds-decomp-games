#include "m2c.h"
typedef struct Tbl {
    s32 v[14];
} Tbl;
extern Tbl data_0215755c;
typedef struct G {
    u8 unk_0[0x8e50];
    s32 unk_8E4C;
    s32 unk_8E50;
} G;
extern G *data_021c0e20;
typedef struct S {
    s32 unk_0;
    s32 unk_4;
    u8 unk_8[8];
    u8 unk_10[0x23];
    u8 unk_33;
} S;
void func_02126998(void *, s32 *, s32);
void func_020fc9c4(S *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4) {
    Tbl t = data_0215755c;
    if (arg0->unk_33 == 0) {
        return;
    }
    func_02126998(arg0->unk_10, arg2 + t.v[arg1], 0);
    data_021c0e20->unk_8E4C = arg3;
    data_021c0e20->unk_8E50 = arg4;
    arg0->unk_0             = data_021c0e20->unk_8E4C;
    arg0->unk_4             = data_021c0e20->unk_8E50;
}
