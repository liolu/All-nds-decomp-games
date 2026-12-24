/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020aab70();
void func_020aab5c();
void func_020aabfc();
void func_020af480();
extern M2C_UNK data_ov095_02228d20;

void func_ov095_02226a08(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_020aab70(arg0 + 0x24, 8, 8, 0xF, /* extra? */ 0xE, /* extra? */ 0x3E8, /* extra? */ 0x4D7);
    func_020aab5c(arg0 + 0x24, 0, 0);
    func_020aabfc(arg0 + 0x24, 0);
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228d20));
}
