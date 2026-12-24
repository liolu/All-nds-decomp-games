/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov106_0222328c();
void func_020af480();
extern M2C_UNK data_ov106_02226480;

void func_ov106_02222bf0(s32 arg0) {
    if (func_ov106_0222328c(arg0, 2) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov106_02226480));
    }
}
