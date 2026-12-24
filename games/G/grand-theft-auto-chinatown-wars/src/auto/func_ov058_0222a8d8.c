/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov058_02225510();
void func_020b785c();
s32 func_020b7774();
void func_020af480();
extern M2C_UNK data_ov058_0222d7c0;

void func_ov058_0222a8d8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020b785c(func_ov058_02225510(arg0 + 0x1C, 0), arg1);
    func_020b785c(func_ov058_02225510(arg0 + 0x1C, 1), arg2);
    func_020b785c(func_ov058_02225510(arg0 + 0x1C, 2), arg3);
    func_020b785c(func_ov058_02225510(arg0 + 0x1C, 3), arg4);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020b7774(0, 4);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov058_0222d7c0));
}
