/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02051660();
void func_02051704();
void func_020867c4();
void func_02084ea8();
s32 func_0206c674(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_02051660(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0_2 != 0) {
        func_02051704(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0_3 != 0) {
        func_02051660(temp_r0_3);
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0_4 != 0) {
        func_02051704(temp_r0_4);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x30);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_020867c4(temp_r4);
        func_02051660(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x34);
    if ((temp_r4_2 != 0) && (temp_r4_2 != 0)) {
        func_020867c4(temp_r4_2);
        func_02051660(temp_r4_2);
    }
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x38);
    if ((temp_r4_3 != 0) && (temp_r4_3 != 0)) {
        func_020867c4(temp_r4_3);
        func_02051660(temp_r4_3);
    }
    temp_r4_4 = M2C_FIELD(arg0, s32 *, 0x3C);
    if ((temp_r4_4 != 0) && (temp_r4_4 != 0)) {
        func_020867c4(temp_r4_4);
        func_02051660(temp_r4_4);
    }
    temp_r4_5 = M2C_FIELD(arg0, s32 *, 0xF4);
    if ((temp_r4_5 != 0) && (temp_r4_5 != 0)) {
        func_02084ea8(temp_r4_5);
        func_02051660(temp_r4_5);
    }
    return arg0;
}
