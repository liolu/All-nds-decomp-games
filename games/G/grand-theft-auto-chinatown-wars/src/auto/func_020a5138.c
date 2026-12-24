/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a471c();
s32 func_020a5404();
void func_020af480();
extern M2C_UNK data_021620d8;
extern M2C_UNK data_ov000_02217d94;

void func_020a5138(s32 arg0) {
    if ((func_020a471c((s32) &data_ov000_02217d94) == 0) && (func_020a5404(arg0) != 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_021620d8));
    }
}
