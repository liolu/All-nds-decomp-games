#include "m2c.h"

M2C_UNK func_02006b88(M2C_UNK *, M2C_UNK);
s32 func_02007448();
M2C_UNK func_02039ce4(M2C_UNK *, M2C_UNK *, s32);
M2C_UNK func_0204afec(M2C_UNK *);
M2C_UNK func_0204b048(M2C_UNK *, s16, s16);
M2C_UNK func_0204b3dc(M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_0204b8f0(void *, M2C_UNK *, void *);
extern M2C_UNK data_02064720;
extern M2C_UNK data_02067e20;
extern s32 data_020692cc;
extern s32 data_0206acc8;
extern u8 data_0206e658;
extern M2C_UNK data_02086a68;

typedef struct {
    s32 a, b, c;
} V3;
void func_02006be8(V3 *arg0, V3 *arg1, M2C_UNK *arg2) {
    s32 sp18[9];
    s32 spC[3];
    s32 sp0[3];

    func_02006b88(sp0, -0x1000);
    func_02039ce4(sp0, arg2, 0x4CC);
    func_0204afec(sp18);
    if ((data_0206acc8 != 0) && (func_02007448() != 7) && (data_020692cc == 4)) {
        if (data_0206e658 & 1) {
            func_0204b048(sp18, M2C_FIELD(&data_02064720, s16 *, 0xF8), M2C_FIELD(&data_02064720, s16 *, 0xFA));
        } else if (data_0206e658 & 2) {
            func_0204b048(sp18, M2C_FIELD(&data_02067e20, s16 *, 4), M2C_FIELD(&data_02067e20, s16 *, 6));
        }
    }
    func_0204b3dc(arg2, sp18, arg2);
    *arg0 = *arg1;
    func_02039ce4(sp0, spC, M2C_FIELD(&data_02086a68, s32 *, 0xC));
    func_0204b8f0(arg0, spC, arg0);
    arg0->b = (s32) (arg0->b + M2C_FIELD(&data_02086a68, s32 *, 8));
}
