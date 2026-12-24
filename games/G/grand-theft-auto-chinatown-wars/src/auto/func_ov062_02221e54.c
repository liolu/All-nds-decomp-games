/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abc28();
s32 func_ov062_02221c04();
void func_02001c54();
void func_020af480();
extern M2C_UNK data_ov062_02229040;

void func_ov062_02221e54(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    func_020abc28(arg0 + 0x1C, arg1);
    func_02001c54(func_ov062_02221c04(arg0 + 0x24, 0), arg2);
    func_02001c54(func_ov062_02221c04(arg0 + 0x24, 1), arg3);
    M2C_FIELD(arg0, u8 *, 0x48)  = (u8) arg4;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov062_02229040));
}
