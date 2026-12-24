/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c();
void func_020aab70();
void func_020af480();
extern M2C_UNK data_ov062_02228d18;

void func_ov062_02225d70(s32 arg0, s32 arg1) {
    func_020b785c(arg0 + 0x1C, arg1);
    func_020aab70(arg0 + 0x24, 8, 8, 0xD, /* extra? */ 0xC, /* extra? */ 0x80, /* extra? */ 0x4DE);
    func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228d18));
}
