/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov051_02226e14();
s32 func_020a4e98();
void func_ov051_02229608();
void func_ov051_0222961c();
void func_ov051_02229684();
void func_ov051_022293f4();
void func_020af480();
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov051_0222dad0;

void func_ov051_022295b4(s32 arg0) {
    func_ov051_02226e14();
    func_020a4e98((s32) &data_ov000_02217fe0, 0x4C7, 1, 0, /* extra? */ 1);
    func_ov051_02229608(arg0);
    func_ov051_0222961c(arg0 + 0x42C);
    func_ov051_02229684(arg0 + 0x42C);
    func_ov051_022293f4(arg0 + 0x42C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dad0));
}
