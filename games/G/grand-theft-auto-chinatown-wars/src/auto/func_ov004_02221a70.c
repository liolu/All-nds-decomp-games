/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff384();              /* extern */
s32 func_0202703c(); /* extern */
M2C_UNK func_02028218();                  /* extern */
s32 func_0208f7bc();                       /* extern */
M2C_UNK func_0208f8bc();   /* extern */
u32 func_0208f990();                       /* extern */
s32 func_0208ffa8(); /* extern */
s32 func_0209f654();                  /* extern */
M2C_UNK func_020a6c10();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020ad870();           /* extern */
extern s32 data_021e2b18;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_027e06f8;

void func_ov004_02221a70(M2C_UNK *arg0, s32 arg1, u32 arg2) {
    struct {
        s32 w[3];
    } sp74;
    struct {
        s32 w[9];
    } sp50;
    struct {
        s32 w[3];
    } sp44;
    struct {
        s32 w[1];
    } sp40;
    struct {
        s32 w[1];
    } sp3C;
    struct {
        s32 w[1];
    } sp38;
    struct {
        s32 w[1];
    } sp34;
    struct {
        s32 w[2];
    } sp2C;
    struct {
        s32 w[1];
    } sp28;
    struct {
        s32 w[1];
    } sp24;
    s32 sp20;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r6;
    s32 temp_r7;

    (*(s32 *) &sp34) = 0;
    temp_r6          = arg2 * 8;
    func_020ad870(&sp2C, (s8 *) &data_021ec67c + temp_r6);
    temp_r7 = func_0209f654(arg1, &sp2C);
    func_020a6c10(&sp2C);
    func_02028218(&sp50, 1);
    (*(s32 *) &sp50)           = 2;
    M2C_FIELD(&sp50, s32 *, 4) = 1 - arg2;
    sp20                       = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg2 * 4)));
    (*(s32 *) &sp28)           = 0x3E8000;
    func_020a6cf8(&sp44, (s8 *) &data_021ec67c + temp_r6);
    if (func_0202703c(temp_r7 + 0x2C4, &sp44, &sp40, &sp3C, &sp74, &sp38, &sp28, &sp50) != 0) {
        if ((arg2 != 0) && (func_0208f990(&sp40) >= arg2)) {
            func_0208f8bc(&sp24, &sp40, arg2 - 1);
            func_01fff384(arg0, func_0208f7bc(&sp24));
            return;
        }
        M2C_FIELD(arg0, s32 *, 0) = (*(s32 *) &sp74);
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(&sp74, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(&sp74, s32 *, 8);
        return;
    }
    func_02028218(&sp50, 0);
    (*(s32 *) &sp50) = 2;
    temp_r1          = sp20;
    temp_r2          = temp_r1 + 0x30;
    sp20             = temp_r2;
    if (func_0208ffa8(data_021e2b18, temp_r1, temp_r2, &sp40, &sp3C, &sp38, &sp74, &sp34, 0, 0, &sp50, 1) != 0) {
        M2C_FIELD(arg0, s32 *, 0) = (*(s32 *) &sp74);
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(&sp74, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(&sp74, s32 *, 8);
        return;
    }
    func_020a6cf8(arg0, (s8 *) &data_021ec67c + temp_r6);
}
