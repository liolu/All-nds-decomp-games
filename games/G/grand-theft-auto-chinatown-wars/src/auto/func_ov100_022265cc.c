/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b01d8();
void func_020b785c();
void func_020bcfa0();
void func_02016c74();
s32 func_020a74d8();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_02002008();
void func_02001c34();
void func_020a6e68();
void func_020b8c0c();
void func_020b7e8c();
void func_02001c54();
void func_020b7848();
void func_ov100_022267a8();
void func_ov100_02225634();
void func_020a75ac();
void func_02016c68();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov100_022287dc;
extern M2C_UNK data_ov100_02228800;
extern M2C_UNK data_ov100_02228848;
extern M2C_UNK data_ov100_02228e00;

void func_ov100_022265cc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK saved_reg_r4;
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    s32 var_r4;

    var_r4                       = saved_reg_r4;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    func_020b01d8(arg0 + 0x108, arg1);
    func_020b785c(arg0 + 0x154, arg5);
    M2C_FIELD(arg0, s8 *, 0x134)  = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x140) = arg4;
    func_020bcfa0(sp24, &data_021ebfe9, arg0 + 0x108, 0, 1, 0);
    func_020b785c(arg0 + 0x24, sp24);
    func_02016c74(sp24);
    if (func_020a74d8(arg0 + 0x154) == 0) {
        func_020a3818(sp68, (s32) ((M2C_UNK *) ((s8 *) &data_ov100_02228848 + (0xC * M2C_FIELD(arg0, s32 *, 0x140)))));
        func_020a6d30(arg0 + 0x24, sp68, 0, 0);
        func_020b40d4(arg0 + 0x24, *((M2C_UNK *) ((s8 *) &data_ov100_02228800 + (M2C_FIELD(arg0, s32 *, 0x140) * 4))));
    } else {
        func_02002008(sp18, 0);
        func_02002008(sp1C, 8);
        func_02002008(sp20, 0);
        func_02001c34(sp50, sp20, sp1C, sp18);
        func_020a6e68(sp5C, arg0 + 0x154, sp50);
        func_020a6d30(arg0 + 0x24, sp5C, 0, 0);
        func_020b40d4(arg0 + 0x24, *((M2C_UNK *) ((s8 *) &data_ov100_02228800 + (M2C_FIELD(arg0, s32 *, 0x140) * 4))));
    }
    func_020b8c0c(arg0 + 0x24, 0);
    func_020b7e8c(arg0 + 0x24, 6);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020a3818(sp44, &data_ov100_022287dc);
            func_02001c54(arg0 + 0x128, sp44);
            M2C_FIELD(arg0, s32 *, 0x120) = 1;
            var_r4                        = 5;
            M2C_FIELD(arg0, s32 *, 0x124) = 2;
            break;
        case 1:
            func_020a3818(sp38, &data_ov100_022287dc);
            func_02001c54(arg0 + 0x128, sp38);
            M2C_FIELD(arg0, s32 *, 0x120) = 3;
            var_r4                        = 5;
            M2C_FIELD(arg0, s32 *, 0x124) = 4;
            break;
        case 2:
            var_r4 = 5;
            func_020a3818(sp2C, &data_ov100_022287dc);
            func_02001c54(arg0 + 0x128, sp2C);
            M2C_FIELD(arg0, s32 *, 0x120) = 5;
            M2C_FIELD(arg0, s32 *, 0x124) = 6;
            break;
    }
    func_020b7848(sp10, arg0 + 0x24);
    func_ov100_022267a8(arg0 + 0x2C, sp10, var_r4);
    func_02016c74(sp10);
    func_ov100_02225634(sp8, arg0 + 0x2C);
    func_020a75ac(sp8, 0);
    func_02016c68(sp8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228e00));
}
