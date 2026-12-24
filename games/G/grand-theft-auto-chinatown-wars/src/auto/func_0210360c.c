/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021103ec();
s32 func_02101fc8();
void func_021109cc();
s32 func_021453f0();
void func_021109ac();
void func_02110420();
s32 func_021108f8();
s32 func_02110394();
s32 func_02103140();
void func_02110440();
void func_02102e1c();
extern M2C_UNK data_021f2250;

s32 func_0210360c(s32 arg0, s32 arg1) {
    s32 spC[6];
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r4;
    s32 var_r1;
    s32 var_r5;
    s32 var_r7;
    void *var_r0;

    sp4    = 0;
    sp0    = 0;
    var_r0 = M2C_FIELD(arg1, void **, 0);
    if (var_r0 == NULL) {
        var_r7 = sp4;
        var_r0 = M2C_FIELD(&data_021f2250, void **, 0xC);
        var_r1 = M2C_FIELD(var_r0, s32 *, 0x14);
        if (var_r1 > 0) {
            sp8    = arg1;
            var_r5 = var_r7;
            sp8    = arg1 + 0x8E;
            do {
                if (func_021103ec(M2C_FIELD(var_r0, s32 *, 0x18) + var_r5) == 1) {
                    func_021109cc(func_02101fc8(), M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r5,
                                  (s32) spC);
                    if (func_021453f0((s32) spC, sp8) == 0) {
                        func_021109ac(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r5,
                                      M2C_FIELD(arg1, s32 *, 4));
                        func_02110420(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r5);
                        sp4 = 1;
                    }
                } else if (((func_021103ec(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r5) == 3) ||
                            (func_021103ec(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r5) == 2)) &&
                           (M2C_FIELD(arg1, s32 *, 4) ==
                            func_021108f8(func_02101fc8(),
                                          M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r5))) {
                    if (func_02110394(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r5) == 1) {
                        sp0 = 1;
                    } else {
                        func_021109ac(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r5,
                                      M2C_FIELD(arg1, s32 *, 4));
                        func_02110420(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r5);
                        sp4 = 1;
                    }
                }
                var_r0 = M2C_FIELD(&data_021f2250, void **, 0xC);
                var_r7 += 1;
                var_r1 = M2C_FIELD(var_r0, s32 *, 0x14);
                var_r5 += 0xC;
            } while (var_r7 < var_r1);
        }
        if (sp4 != 0) {
            temp_r4 = func_02103140(M2C_FIELD(var_r0, s32 *, 0x18), var_r1, M2C_FIELD(arg1, s32 *, 4));
            if (sp0 == 0) {
                func_02110440(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + (0xC * temp_r4), 1);
                func_02102e1c(temp_r4);
            }
            var_r0                        = M2C_FIELD(&data_021f2250, void **, 0xC);
            M2C_FIELD(var_r0, s8 *, 0x1D) = 1;
        }
    }
    return (s32) var_r0;
}
