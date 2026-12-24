/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov066_02224a9c();
void func_020af480();
s32 func_ov066_0222441c();
void func_ov066_02223d24();
extern M2C_UNK data_ov066_02227830;
extern M2C_UNK data_ov066_02227838;

void func_ov066_02224a1c(s32 arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x800) = (s32) (M2C_FIELD(arg0, s32 *, 0x800) + 1);
    M2C_FIELD(arg0, u32 *, 0x9D8) = (u32) (M2C_FIELD(arg0, u32 *, 0x9D8) + 1);
    temp_r0                       = M2C_FIELD(arg0, u32 *, 0x9D8);
    switch (temp_r0) {
        case 1:
        case 2:
        case 3:
            func_ov066_02224a9c(arg0 + 0x804, 0x19);
            func_020af480(arg0, *(PAIR8 *) (&data_ov066_02227838));
            return;
        case 5:
            func_ov066_02223d24(func_ov066_0222441c(arg0 + 0x30, 0));
            func_ov066_02223d24(func_ov066_0222441c(arg0 + 0x30, 4));
            func_020af480(arg0, *(PAIR8 *) (&data_ov066_02227830));
        /* fallthrough */
        default:
            return;
    }
}
