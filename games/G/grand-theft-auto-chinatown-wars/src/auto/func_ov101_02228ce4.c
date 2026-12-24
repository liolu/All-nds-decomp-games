/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c();
void func_020aab70();
void func_020af480();
extern M2C_UNK data_ov101_0222c5b8;

void func_ov101_02228ce4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_020b785c((s32) (arg0 + 0x20), arg2);
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        func_020aab70((s32) (arg0 + 0x28), 8, 8, 0xD, /* extra? */ 0xC, /* extra? */ 0x80, /* extra? */ 0x4CF);
    } else {
        func_020aab70((s32) (arg0 + 0x28), 8, 0x14, 0xD, /* extra? */ 0xC, /* extra? */ 0x80, /* extra? */ 0x4D0);
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov101_0222c5b8));
}
