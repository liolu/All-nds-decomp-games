/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
s32 func_ov013_02222724();
void func_020b785c();
void func_02016c74();
void func_020bd144();
void func_020a6d30();
void func_020b40d4();
void func_020a723c();
void func_020a6f74();
void func_020b7b9c();
void func_020b7dd0();
void func_020b7c14();
void func_020b7cc0();
extern M2C_UNK data_021ebfe9;

s32 func_ov013_02226c40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x9C) + 1;
    if (temp_r0_2 > 5) {
        return temp_r0_2;
    }
    if (arg5 != 0) {
        func_020bcfa0((s32) sp10, (s32) &data_021ebfe9, arg4, 0, 1, 0);
        func_020b785c(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), (s32) sp10);
        func_02016c74((s32) sp10);
    } else {
        func_020bd144((s32) sp8, (s32) &data_021ebfe9, 1, 0, 0);
        func_020b785c(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), (s32) sp8);
        func_02016c74((s32) sp8);
    }
    func_020a6d30(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), arg1, 0, 0);
    func_020b40d4(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), arg2);
    func_020a723c(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), 1);
    func_020a6f74(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), 1);
    func_020b7b9c(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), 1);
    if (arg5 != 0) {
        func_020b7dd0(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), 1);
    } else {
        func_020b7c14(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), 1);
    }
    switch (arg3) {                                 /* irregular */
        case 1:
            func_020b7cc0(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), 0x78);
            break;
        case 2:
            func_020b7cc0(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), 0x32);
            break;
        case 3:
            func_020b7cc0(func_ov013_02222724(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x9C)), 0);
            break;
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x9C) + 1;
    M2C_FIELD(arg0, s32 *, 0x9C) = temp_r0;
    return temp_r0;
}
