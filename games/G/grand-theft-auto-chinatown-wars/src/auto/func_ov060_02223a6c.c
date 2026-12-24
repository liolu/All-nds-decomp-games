/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020b7be4();
void func_020af480();
extern M2C_UNK data_ov060_02228f88;

void func_ov060_02223a6c(s32 arg0) {
    if (func_020b7be4(arg0 + 0x30) <= 0x73) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov060_02228f88));
    }
}
