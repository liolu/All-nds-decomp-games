/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02055b48();
void func_020690ac();
extern s32 data_020dd9b4;

void func_0203d9e4(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x6B4) = (s32) (M2C_FIELD(arg0, s32 *, 0x6B4) + 1);
            M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
            M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            M2C_FIELD(arg0, s32 *, 0x6D4) = 1;
            func_02055b48(0);
            return;
        case 1:
        case 2:
            func_020690ac(arg0, 1, 0);
            if (M2C_FIELD(arg0, s32 *, 0x6C4) != 1) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            data_020dd9b4 = var_r1;
            if (M2C_FIELD(arg0, s32 *, 0x6C4) == 1) {
                var_r0 = 0x1D;
            } else {
                var_r0 = 0x1E;
            }
            func_02055b48(var_r0);
            M2C_FIELD(arg0, s32 *, 0x6B4) = (s32) (M2C_FIELD(arg0, s32 *, 0x6B4) + 1);
            M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
            M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            M2C_FIELD(arg0, s32 *, 0x6B4) = 4;
            return;
    }
}
