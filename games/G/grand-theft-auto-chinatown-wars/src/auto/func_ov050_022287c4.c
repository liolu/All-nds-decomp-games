/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov050_0222b910;

void func_ov050_022287c4(void *arg0, s32 arg1, s32 arg2) {
    func_02016cbc(arg0 + 0x50, arg1);
    func_02016cbc(arg0 + 0x48, arg2);
    M2C_FIELD(arg0, s8 *, 0x40)  = 0;
    M2C_FIELD(arg0, s8 *, 0x39)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov050_0222b910));
}
