#include "m2c.h"

void func_0202c4d8();
s32 _Znwm();
void func_0202c29c();
void func_0202c364();
void func_02045924(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1A8);
    switch (arg1) {                                 /* irregular */
    case -1:
        if (temp_r0 == 0) {
            return;
        }
        func_0202c4d8(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
        return;
    case 0:
        if (temp_r0 == 0) {
            temp_r0_2 = _Znwm(0x4C, arg1, arg2);
            if (temp_r0_2 != 0) {
                func_0202c29c(temp_r0_2, 0, arg2, arg3, arg4, arg5, arg6);
            }
            M2C_FIELD(arg0, s32 *, 0x1A8) = temp_r0_2;
            return;
        }
        func_0202c364(temp_r0, 0, arg2, arg3, arg4, arg5, arg6, 0);
        return;
    case 1:
        if (temp_r0 == 0) {
            temp_r0_3 = _Znwm(0x4C, arg1, arg2);
            if (temp_r0_3 != 0) {
                func_0202c29c(temp_r0_3, 1, arg2, arg3, arg4, arg5, arg6);
            }
            M2C_FIELD(arg0, s32 *, 0x1A8) = temp_r0_3;
            return;
        }
        func_0202c364(temp_r0, 1, arg2, arg3, arg4, arg5, arg6, 0);
        return;
    case 10:
        if (temp_r0 == 0) {
            temp_r0_4 = _Znwm(0x4C, arg1, arg2);
            if (temp_r0_4 != 0) {
                func_0202c29c(temp_r0_4, 0xA, arg2, arg3, arg4, arg5, arg6);
            }
            M2C_FIELD(arg0, s32 *, 0x1A8) = temp_r0_4;
            return;
        }
        func_0202c364(temp_r0, 0xA, arg2, arg3, arg4, arg5, arg6, 0);
        return;
    case 11:
        if (temp_r0 == 0) {
            temp_r0_5 = _Znwm(0x4C, arg1, arg2);
            if (temp_r0_5 != 0) {
                func_0202c29c(temp_r0_5, 0xB, arg2, arg3, arg4, arg5, arg6);
            }
            M2C_FIELD(arg0, s32 *, 0x1A8) = temp_r0_5;
            return;
        }
        func_0202c364(temp_r0, 0xB, arg2, arg3, arg4, arg5, arg6, 0);
        return;
    }
}
