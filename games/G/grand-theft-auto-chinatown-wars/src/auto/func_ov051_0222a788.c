/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov051_02226e14();
s32 func_020a4e98();
void func_ov051_02229608();
void func_020af480();
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov051_0222dcb8;

void func_ov051_0222a788(s32 arg0) {
    func_ov051_02226e14();
    func_020a4e98((s32) &data_ov000_02217fe0, 0x4C0, 1, 0, /* extra? */ 1);
    func_ov051_02229608(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dcb8));
}
