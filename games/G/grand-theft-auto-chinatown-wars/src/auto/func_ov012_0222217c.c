/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov012_02220cac();                   /* extern */
M2C_UNK func_ov012_02220e1c();                   /* extern */
s32 func_ov012_022219a0();                          /* extern */
s32 func_ov012_022219ac();               /* extern */
s32 func_ov012_022219b8();                          /* extern */
s32 func_ov012_022222d0();                          /* extern */
M2C_UNK func_ov012_022222d8();                      /* extern */
M2C_UNK func_ov012_02222324();                      /* extern */
M2C_UNK func_ov012_0222239c();                      /* extern */
M2C_UNK func_ov012_022223dc();                      /* extern */
M2C_UNK func_ov012_0222242c(); /* extern */
M2C_UNK func_ov012_0222245c();                      /* extern */
M2C_UNK func_ov012_0222246c();     /* extern */
extern M2C_UNK data_ov012_02224460;
extern M2C_UNK data_ov012_02224468;
extern M2C_UNK data_ov012_02224470;
extern M2C_UNK data_ov012_02224668;
extern M2C_UNK data_ov012_02224678;

void func_ov012_0222217c(void *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    void *temp_r4;
    s32 var_r5;

    func_ov012_02220cac(arg0 + 0x5C);
    func_ov012_02220e1c(arg0 + 0x94);
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x590) > 0) {
        temp_r4 = arg0 + 0xE8;
        do {
            func_ov012_022219ac(temp_r4, var_r5);
            if (func_ov012_022219a0() != 0) {
                func_ov012_022219ac(temp_r4, var_r5);
                if (func_ov012_022219b8() != 0) {
                    func_ov012_022219ac(temp_r4, var_r5);
                    if (func_ov012_022222d0() == 0) {
                        if (M2C_FIELD(arg0, u8 *, 0x52) == 0) {
                            func_ov012_022219ac(temp_r4, var_r5);
                            func_ov012_022222d8();
                            func_ov012_022219ac(temp_r4, var_r5);
                            func_ov012_02222324();
                            if ((M2C_FIELD(arg0, s32 *, 0x590) - 1) ==
                                (M2C_FIELD(arg0, s32 *, 0x4C) + M2C_FIELD(arg0, s32 *, 0x48))) {
                                func_ov012_022219ac(temp_r4, var_r5);
                                func_ov012_0222239c();
                            } else {
                                func_ov012_022219ac(temp_r4, var_r5);
                                func_ov012_022223dc();
                            }
                        }
                        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov012_02224678));
                        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov012_02224668));
                        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov012_02224470));
                        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov012_02224468));
                        func_ov012_0222242c(func_ov012_022219ac(temp_r4, var_r5), sp24, sp1C, sp14, spC);
                        func_02002a58(spC);
                        func_02002a58(sp14);
                        func_02002a58(sp1C);
                        func_02002a58(sp24);
                        func_ov012_022219ac(temp_r4, var_r5);
                        func_ov012_0222245c();
                    }
                }
            }
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x590));
    }
    M2C_FIELD(arg0, u8 *, 0x52) = 0U;
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov012_02224460));
    func_ov012_0222246c(arg0 + 0xB8, sp4);
    func_02002a58(sp4);
}
