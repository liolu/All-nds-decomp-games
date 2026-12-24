/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_ov076_02224188();
void func_020b785c();
void func_02016c74();
void func_ov076_0222558c();
void func_020b7cc0();
void func_020a7004();
void func_020a71f4();
void func_020a723c();
s32 func_ov076_02223560();
void func_ov076_022214dc();
void func_020a75ac();
void func_02016c68();
void func_020af480();
void func_020ad658();
extern M2C_UNK data_ov076_02226ce8;
extern M2C_UNK data_ov076_02226f00;
extern M2C_UNK data_ov076_0222717c;

void func_ov076_022254ac(s32 arg0, s32 arg1, u8 arg2) {
    s32 sp20[2];
    s32 sp18[2];

    func_02016cf0(arg0, &data_ov076_0222717c);
    func_ov076_02224188(sp20, arg1);
    func_020b785c(arg0 + 0x1C, sp20);
    func_02016c74(sp20);
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, u8 *, 0x4D)  = arg2;
    func_ov076_0222558c(arg1, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x4D) != 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0xBE;
        func_020b7cc0(arg0 + 0x1C, 0xBE);
        func_020a7004(arg0 + 0x1C, 1, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020a71f4(arg0 + 0x1C, 1);
        func_020a723c(arg0 + 0x1C, 1);
        func_ov076_022214dc(sp18, func_ov076_02223560(arg1));
        func_020a75ac(sp18, 0);
        func_02016c68(sp18);
        func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226ce8));
        return;
    }
    func_020ad658(arg0 + 0x1C, 0x10);
    func_020a71f4(arg0 + 0x1C, 0);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226f00));
}
