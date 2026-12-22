#include "m2c.h"

s32 *func_01ff9f70();                   /* extern */
s32 *func_01ff9f78();                   /* extern */

s32 func_020c5850(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 *temp_r6;
    s32 *temp_r7;
    s32 *temp_r7_10;
    s32 *temp_r7_11;
    s32 *temp_r7_2;
    s32 *temp_r7_3;
    s32 *temp_r7_4;
    s32 *temp_r7_5;
    s32 *temp_r7_6;
    s32 *temp_r7_7;
    s32 *temp_r7_8;
    s32 *temp_r7_9;

    temp_r7 = func_01ff9f70(arg0 + 0x10, 0);
    if ((s32) *func_01ff9f78(arg1, 0) < (s32) *temp_r7) {
        temp_r7_2 = func_01ff9f70(arg0 + 0x10, 0);
        if ((s32) *func_01ff9f78(arg1 + 0xC, 0) < (s32) *temp_r7_2) {
            return 0;
        }
    }
    temp_r7_3 = func_01ff9f70(arg0 + 0x1C, 0);
    if ((s32) *func_01ff9f78(arg1, 0) > (s32) *temp_r7_3) {
        temp_r7_4 = func_01ff9f70(arg0 + 0x1C, 0);
        if ((s32) *func_01ff9f78(arg1 + 0xC, 0) > (s32) *temp_r7_4) {
            return 0;
        }
    }
    temp_r7_5 = func_01ff9f70(arg0 + 0x10, 1);
    if ((s32) *func_01ff9f78(arg1, 1) < (s32) *temp_r7_5) {
        temp_r7_6 = func_01ff9f70(arg0 + 0x10, 1);
        if ((s32) *func_01ff9f78(arg1 + 0xC, 1) < (s32) *temp_r7_6) {
            return 0;
        }
    }
    temp_r7_7 = func_01ff9f70(arg0 + 0x1C, 1);
    if ((s32) *func_01ff9f78(arg1, 1) > (s32) *temp_r7_7) {
        temp_r7_8 = func_01ff9f70(arg0 + 0x1C, 1);
        if ((s32) *func_01ff9f78(arg1 + 0xC, 1) > (s32) *temp_r7_8) {
            return 0;
        }
    }
    temp_r7_9 = func_01ff9f70(arg0 + 0x10, 2);
    if ((s32) *func_01ff9f78(arg1, 2) < (s32) *temp_r7_9) {
        temp_r7_10 = func_01ff9f70(arg0 + 0x10, 2);
        if ((s32) *func_01ff9f78(arg1 + 0xC, 2) < (s32) *temp_r7_10) {
            return 0;
        }
    }
    temp_r7_11 = func_01ff9f70(arg0 + 0x1C, 2);
    if ((s32) *func_01ff9f78(arg1, 2) > (s32) *temp_r7_11) {
        temp_r6 = func_01ff9f70(arg0 + 0x1C, 2);
        if ((s32) *func_01ff9f78(arg1 + 0xC, 2) > (s32) *temp_r6) {
            return 0;
        }
    }
    M2C_FIELD(arg3, s32 *, 0x18) = -0x1000;
    return 1;
}
