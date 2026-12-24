/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0(...);
void func_020b01d8(...);
void func_02001c54(...);
void func_020af480(...);
extern M2C_UNK data_ov022_0222a9f0;
extern M2C_UNK data_ov022_0222ab58;

void func_ov022_02227024(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_02016cf0(arg0, (s32) &data_ov022_0222ab58);
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (arg1);
    func_020b01d8(arg0 + 0x13C, arg2);
    func_02001c54(arg0 + 0x120, arg3);
    M2C_FIELD(arg0, s32 *, 0x12C) = (s32) (arg4);
    func_02001c54(arg0 + 0x150, arg5);
    func_02001c54(arg0 + 0x168, arg6);
    M2C_FIELD(arg0, s8 *, 0x17C) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x17D) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x17E) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x130) = (s8) (0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a9f0));
}
}
