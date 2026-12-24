/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b01d8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
s32 func_020a74d8();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a71f4();
void func_020b8be8();
void func_020b7b9c();
void func_020a6f74();
void func_020b7cc0();
void func_020a7004();
void func_020b7dd0();
void func_020b8824();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov067_022266bc;
extern M2C_UNK data_ov067_02226818;
extern M2C_UNK data_ov067_02226c30;

void func_ov067_0222463c(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6) {
    s32 sp20[3];
    s32 sp18[2];

    func_020b01d8(arg0 + 0x2C, arg1);
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, u8 *, 0x1C)  = arg3;
    M2C_FIELD(arg0, u8 *, 0x1D)  = (u8) arg4;
    M2C_FIELD(arg0, u8 *, 0x1E)  = (u8) arg5;
    M2C_FIELD(arg0, u8 *, 0x1F)  = (u8) arg6;
    func_020bcfa0(sp18, &data_021ebfe9, arg0 + 0x2C, 0, 1, 0);
    func_020b785c(arg0 + 0x24, sp18);
    func_02016c74(sp18);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a3818(sp20, (s32) ((M2C_UNK *) ((s8 *) &data_ov067_02226818 + (0xC * M2C_FIELD(arg0, s32 *, 0x20)))));
        func_020a6d30(arg0 + 0x24, sp20, 0, 0);
        func_020b40d4(arg0 + 0x24, *((M2C_UNK *) ((s8 *) &data_ov067_022266bc + (M2C_FIELD(arg0, s32 *, 0x20) * 4))));
        func_020a71f4(arg0 + 0x24, 0);
        func_020b8be8(arg0 + 0x24, 1);
        func_020b7b9c(arg0 + 0x24, 1);
        func_020a6f74(arg0 + 0x24, 1);
        if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
            func_020b7cc0(arg0 + 0x24, 0x50);
            func_020a7004(arg0 + 0x24, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
            func_020b7dd0(arg0 + 0x24, 1);
        }
        if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
            func_020b8824(arg0 + 0x24, 3);
        }
        if (M2C_FIELD(arg0, u8 *, 0x1F) != 0) {
            func_020b8824(arg0 + 0x24, 0x15);
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226c30));
}
