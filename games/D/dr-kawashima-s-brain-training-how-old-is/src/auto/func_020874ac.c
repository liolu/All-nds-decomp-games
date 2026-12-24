/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02084ea8();
s32 func_02051660();
void func_02051704();
void func_020867c4();
void func_02068620();
void func_02069378();
void func_0206ad34();
void func_020694cc();
s32 func_020874ac(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x6CC);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_02084ea8(temp_r4);
        func_02051660(temp_r4);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6D8);
    if (temp_r0 != 0) {
        func_02051660(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x6DC);
    if (temp_r0_2 != 0) {
        func_02051704(temp_r0_2);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x6D0);
    if ((temp_r4_2 != 0) && (temp_r4_2 != 0)) {
        func_020867c4(temp_r4_2);
        func_02051660(temp_r4_2);
    }
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x6D4);
    if ((temp_r4_3 != 0) && (temp_r4_3 != 0)) {
        func_020867c4(temp_r4_3);
        func_02051660(temp_r4_3);
    }
    temp_r4_4 = M2C_FIELD(arg0, s32 *, 0x6E0);
    if ((temp_r4_4 != 0) && (temp_r4_4 != 0)) {
        func_02068620(temp_r4_4);
        func_02051660(temp_r4_4);
    }
    temp_r4_5 = M2C_FIELD(arg0, s32 *, 0x6E4);
    if ((temp_r4_5 != 0) && (temp_r4_5 != 0)) {
        func_02068620(temp_r4_5);
        func_02051660(temp_r4_5);
    }
    func_02069378(arg0, 0, 0);
    func_02069378(arg0, 1, 0);
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
