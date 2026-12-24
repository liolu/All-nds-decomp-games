/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abc28();
void func_02001c54();
s32 func_02001960();
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov100_02228d58;

void func_ov100_02226d3c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_020abc28(arg0 + 0x1C, arg1);
    func_02001c54(arg0 + 0x24, arg2);
    func_02001960(arg0 + 0x30, arg3);
    func_02001960(arg0 + 0x34, arg4);
    func_02016cbc(arg0 + 0x38, arg5);
    func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228d58));
}
