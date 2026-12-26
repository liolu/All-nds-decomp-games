/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e330();
void func_ov007_020bf194();
void func_0204ffe4();
void func_ov007_020bf254();
s32 func_ov007_020bf3b8();
s32 func_ov007_020bf3f4();
void func_ov007_020bed68();
void func_ov007_020bee4c();
s32 func_02002bac();
void func_ov007_020bf06c();
s32 func_02002914();
void func_ov007_020bf094();
void func_ov007_020beea0();
void func_ov007_020bf178();
void func_ov007_020bedd4();
extern s32 data_020b8260;

s32 func_ov007_020bf618(void *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_2;
    s32 temp_r0_5;
    u16 temp_r0;
    s32 temp_r2;
    s32 var_r7;
    u8 var_r8;
    s32 temp_r9;

    temp_r0 = M2C_FIELD(arg0, u16 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            temp_r0_2 = func_0204e330(0x41C);
            if (temp_r0_2 != 0) {
                func_ov007_020bf194(temp_r0_2);
            }
            M2C_FIELD(arg0, s32 *, 0x248) = temp_r0_2;
            func_0204ffe4(data_020b8260, temp_r0_2);
            func_ov007_020bf254(M2C_FIELD(arg0, s32 *, 0x248), 1, 0);
            func_ov007_020bf254(M2C_FIELD(arg0, s32 *, 0x248), 2, 0);
            func_ov007_020bf254(M2C_FIELD(arg0, s32 *, 0x248), 3, 0);
            func_ov007_020bf254(M2C_FIELD(arg0, s32 *, 0x248), 4, 0);
            func_ov007_020bf254(M2C_FIELD(arg0, s32 *, 0x248), 5, 0);
            func_ov007_020bf254(M2C_FIELD(arg0, s32 *, 0x248), 6, 0);
            func_ov007_020bf254(M2C_FIELD(arg0, s32 *, 0x248), 7, 0);
            func_ov007_020bf254(M2C_FIELD(arg0, s32 *, 0x248), 8, 0);
            M2C_FIELD(arg0, u16 *, 4) += 1;
            break;
        case 1:
            if (func_ov007_020bf3b8(M2C_FIELD(arg0, s32 *, 0x248)) != 0) {
                var_r8 = 0;
                var_r7 = 1;
                do {
                    temp_r9   = func_ov007_020bf3f4(M2C_FIELD(arg0, s32 *, 0x248), var_r7, 0, 1);
                    temp_r0_3 = func_0204e330(0x14);
                    if (temp_r0_3 != 0) {
                        M2C_FIELD(temp_r0_3, s32 *, 8)    = 0;
                        M2C_FIELD(temp_r0_3, s32 *, 0xC)  = 0;
                        M2C_FIELD(temp_r0_3, s32 *, 0x10) = 0;
                    }
                    M2C_FIELD((arg0 + (var_r8 * 4)), s32 *, 0x22C) = temp_r0_3;
                    func_ov007_020bed68(M2C_FIELD((arg0 + (var_r8 * 4)), s32 *, 0x22C), temp_r9);
                    var_r8 += 1;
                    var_r7 = (s32) (u16) (var_r7 + 1);
                } while ((u32) var_r8 < 6U);
                temp_r0_4 = func_0204e330(0x58);
                if (temp_r0_4 != 0) {
                    func_ov007_020bee4c(temp_r0_4);
                }
                M2C_FIELD(arg0, s32 *, 0x244) = temp_r0_4;
                func_ov007_020bf06c(M2C_FIELD(arg0, s32 *, 0x244), func_02002bac(), 0);
                func_ov007_020bf094(M2C_FIELD(arg0, s32 *, 0x244), func_02002914(), 0);
                func_ov007_020beea0(M2C_FIELD(arg0, s32 *, 0x244), 0x20, 0x18);
                func_ov007_020bf178(M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, s32 *, 0x230));
                temp_r2 = M2C_FIELD(arg0, s32 *, 0x244);
                M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x24), M2C_UNK(**)(s32, M2C_UNK), 4)(temp_r2 + 0x10, 0);
                func_ov007_020bedd4(func_ov007_020bf3f4(M2C_FIELD(arg0, s32 *, 0x248), 7, 0, 1), 0, 1, 1);
                M2C_FIELD(arg0, s32 *, 0x28) = func_ov007_020bf3f4(M2C_FIELD(arg0, s32 *, 0x248), 8, 0, 1);
                M2C_FIELD(arg0, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x28);
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 0xC);
                M2C_FIELD(arg0, u16 *, 4) += 1;
            }
            break;
    }
    if (M2C_FIELD(arg0, u16 *, 4) == 2) {
        return 1;
    }
    return 0;
}
