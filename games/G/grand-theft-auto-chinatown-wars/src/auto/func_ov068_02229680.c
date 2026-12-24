/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_ov068_02229718();
void func_ov068_0222973c();
s32 func_ov068_02229750();
void func_020af480();
extern M2C_UNK data_ov068_0222baa0;
extern M2C_UNK data_ov068_0222c058;

void func_ov068_02229680(s32 arg0, s32 arg1, s32 arg2, s8 arg3, u8 arg4, u8 arg5) {
    s32 temp_r0;
    s32 temp_r1;

    func_02016cf0(arg0, (s32) &data_ov068_0222baa0);
    M2C_FIELD(arg0, s8 *, 0x71)  = 0;
    M2C_FIELD(arg0, s8 *, 0x98)  = 1;
    M2C_FIELD(arg0, s8 *, 0x84)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x9C) = -1;
    func_ov068_02229718(arg0, arg1, arg2, 0);
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0) {
        func_ov068_0222973c(arg0, 1);
    }
    if (arg4 == 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x40) = func_ov068_02229750(arg0);
        if (arg5 != 0) {
            temp_r0                      = M2C_FIELD(arg0, s32 *, 0x40) + M2C_FIELD(arg0, s32 *, 0x6C);
            M2C_FIELD(arg0, s32 *, 0x40) = temp_r0;
            if (temp_r0 < 0) {
                M2C_FIELD(arg0, s32 *, 0x40) = 0;
            }
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x80);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x40) >= temp_r1) {
                M2C_FIELD(arg0, s32 *, 0x40) = (s32) (temp_r1 - 1);
            }
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222c058));
}
