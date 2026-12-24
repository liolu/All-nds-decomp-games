/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aac08();
void func_020aab70();
void func_020aab5c();
void func_020af480();
extern M2C_UNK data_ov093_0222a450;

void func_ov093_022242a0(void *arg0) {
    if (func_020aac08(arg0 + 0x90) == 0) {
        func_020aab70(arg0 + 0x90, 8, 8, 0xF, /* extra? */ 0xE, /* extra? */ 0x64, /* extra? */ 0x4C7);
        func_020aab5c((s32) (arg0 + 0x90), M2C_FIELD(arg0, s32 *, 0x94), 0);
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov093_0222a450));
}
