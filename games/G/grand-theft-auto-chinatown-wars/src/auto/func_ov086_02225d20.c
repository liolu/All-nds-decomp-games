/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov086_02225854();
void func_020abc28();
void func_02016cbc();
void func_020abc80();
void func_020af480();
extern M2C_UNK data_ov086_0222a408;

void func_ov086_02225d20(void *arg0, s8 arg1, s8 arg2, s32 arg3, s32 arg4) {
    s32 var_r0;

    *(s8 *) func_ov086_02225854(arg0 + 0x34, 0) = arg1;
    *(s8 *) func_ov086_02225854(arg0 + 0x34, 1) = arg2;
    func_020abc28(arg0 + 0x1C, arg3);
    func_02016cbc(arg0 + 0x38, arg4);
    if (*(u8 *) func_ov086_02225854(arg0 + 0x34, 0) == 1) {
        var_r0 = 0x15;
    } else {
        var_r0 = 0xE;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
    func_020abc80((s32) (arg0 + 0x1C), 4);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov086_0222a408));
}
