/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abc28();
void func_02016cbc();
void func_020abc80();
void func_020af480();
extern M2C_UNK data_ov109_0222f128;
extern s32 data_ov109_0222fb20;

void func_ov109_02226460(void *arg0, s32 arg1, s32 arg2) {
    func_020abc28(arg0 + 0x1C, arg1);
    func_02016cbc(arg0 + 0x34, arg2);
    if (data_ov109_0222fb20 == 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = 7;
    } else if (data_ov109_0222fb20 == 1) {
        M2C_FIELD(arg0, s32 *, 0x24) = 9;
    } else {
        M2C_FIELD(arg0, s32 *, 0x24) = 3;
    }
    func_020abc80((s32) (arg0 + 0x1C), 4);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222f128));
}
