/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020504dc();
void func_0204e454();
void func_0204f91c();
void func_0204cc6c();
void func_0204e410();
extern M2C_UNK data_0209f9ac;
extern M2C_UNK data_0209f9d8;

void *func_0204fe4c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0209f9ac;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0209f9d8;
    func_020504dc(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_r0 != 0) {
            func_0204e454(temp_r0);
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
    }
    var_r1 = M2C_FIELD(arg0, void **, 0xC4);
    if (var_r1 == arg0) {
        temp_r0_2 = M2C_FIELD(var_r1, s32 *, 0xCC);
        if (temp_r0_2 != arg0) {
        loop_5:
            var_r1 = M2C_FIELD(var_r1, void **, 0xCC);
            if (var_r1 != arg0) {
                M2C_FIELD(var_r1, s32 *, 0xC4) = temp_r0_2;
                goto loop_5;
            }
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), void **, 0xC8) = (void *) M2C_FIELD(arg0, void **, 0xC8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), void **, 0xCC) = (void *) M2C_FIELD(arg0, void **, 0xCC);
    M2C_FIELD(arg0, void **, 0xC4)                           = arg0;
    M2C_FIELD(arg0, void **, 0xCC)                           = arg0;
    M2C_FIELD(arg0, void **, 0xC8)                           = arg0;
    temp_r0_3                                                = M2C_FIELD(arg0, s32 *, 0xD4);
    if (temp_r0_3 != 0) {
        func_0204e454(temp_r0_3);
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    }
    func_0204f91c(arg0 + 0x14);
    func_0204cc6c(arg0 + 4);
    func_0204e410(arg0);
    return arg0;
}
