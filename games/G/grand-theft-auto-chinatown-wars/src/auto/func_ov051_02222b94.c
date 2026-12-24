/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov051_02222bac();
void func_020af480();
extern M2C_UNK data_ov051_0222e650;

void func_ov051_02222b94(s32 arg0) {
    func_ov051_02222bac(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e650));
}
