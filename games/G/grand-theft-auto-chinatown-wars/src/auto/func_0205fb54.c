/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a6b8();
s32 func_02019164();
s32 func_02100b90();
void func_0200c420();
s32 func_0201a38c();
void func_0205fc24();
void func_02007ac4();
void func_0200c384();
extern M2C_UNK data_02178100;
extern M2C_UNK data_027e0118;

void func_0205fb54(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r7;
    u32 var_r4;
    void *var_r5;

    if ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) || (M2C_FIELD((void *) func_0201a6b8(), u8 *, 0x10) != 0)) {
        if (M2C_FIELD(&data_02178100, u8 *, 4) != 0) {
            var_r0 = func_02019164((s32) M2C_FIELD(&data_02178100, u8 *, 4));
        } else {
            var_r0 = func_02100b90(func_0201a6b8());
        }
        var_r7 = var_r0;
        if (var_r7 != M2C_FIELD(arg0, s32 *, 0xC)) {
            M2C_FIELD(arg0, s32 *, 0xC) = var_r7;
            if (var_r7 == 4) {
                var_r7 = 3;
            }
            var_r4 = 0;
            var_r5 = arg0;
            do {
                func_0200c420(M2C_FIELD(var_r5, s32 *, 0x14), 0);
                var_r4 += 1;
                var_r5 += 4;
            } while (var_r4 < 4U);
            func_0200c420(M2C_FIELD((arg0 + (var_r7 * 4)), s32 *, 0x14), 1);
        }
        if (var_r7 == 0) {
            if ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) && (func_0201a38c((s32) &data_02178100) == 2)) {
                if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
                    func_0205fc24((s32) arg0);
                }
            } else {
                temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
                if (temp_r1 != 0) {
                    func_02007ac4((s32) &data_027e0118, temp_r1, 1);
                    M2C_FIELD(arg0, s32 *, 0x24) = 0;
                }
            }
        } else {
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x24);
            if (temp_r1_2 != 0) {
                func_02007ac4((s32) &data_027e0118, temp_r1_2, 1);
                M2C_FIELD(arg0, s32 *, 0x24) = 0;
            }
            func_0200c384(M2C_FIELD(arg0, s32 *, 0x14), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x14), 0);
        }
    }
}
