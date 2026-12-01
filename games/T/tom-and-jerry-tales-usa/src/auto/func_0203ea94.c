#include "m2c.h"

s32 func_0204f304(void);
void func_02051a20(void);
s32 func_02057568(void);
s32 func_02057584(void);
void func_020575d0(u16);
void func_020575e0(u16);
void func_02057b2c(s32);
void func_020582a4(void);
extern u8 data_0206d4c0[];

s32 func_0203ea94(void) {
    s32 temp_r0;
    if (func_02057568() == 0) {
        *(s32 *) (data_0206d4c0 + 4) = 0;
        return 0U;
    }
    func_020582a4();
    if (func_02057584() != 0) {
        *(s32 *) (data_0206d4c0 + 4) = 0;
        return 0U;
    }
    temp_r0 = func_0204f304();
    if (temp_r0 == -3) {
        func_02051a20();
    }
    func_020575d0(temp_r0);
    func_02057b2c(0x901);
    func_020575e0(temp_r0);
    return temp_r0;
}
