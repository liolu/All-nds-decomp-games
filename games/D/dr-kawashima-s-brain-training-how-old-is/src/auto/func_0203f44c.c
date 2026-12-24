/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02055b48();
void func_0207c67c();
void func_0207c6ac();
void func_0203f44c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r1;
    void *temp_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x6C4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x6B4) = (s32) (M2C_FIELD(arg0, s32 *, 0x6B4) + 1);
            M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
            M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            M2C_FIELD(arg0, s32 *, 0x6D4) = 1;
            M2C_FIELD(arg0, s32 *, 0x6C8) = 0x49;
            func_02055b48(0);
            return;
        case 1:
            temp_r0 = M2C_FIELD(arg0, void **, 0x6CC);
            if (M2C_FIELD(temp_r0, s32 *, 0x708) == 1) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            if (var_r1 == 0) {
                return;
            }
            func_0207c67c(temp_r0);
            func_02055b48(0x13);
            return;
        default:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6CC), s32 *, 0x708) == 4) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 == 0) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x6D8) = (s32) (temp_r1 - 2);
            temp_r2                       = M2C_FIELD(arg0, s32 *, 0x6D8);
            if (!(M2C_FIELD(arg0, s32 *, 0x6DC) & (1 << temp_r2))) {
                return;
            }
            func_0207c6ac((s32) M2C_FIELD(arg0, void **, 0x6CC), temp_r2 + 0x86, temp_r2, arg3);
            func_0207c67c((s32) M2C_FIELD(arg0, void **, 0x6CC));
            func_02055b48(0x28);
            return;
    }
}
