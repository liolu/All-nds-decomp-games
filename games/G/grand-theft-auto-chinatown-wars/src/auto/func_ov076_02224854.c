/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov076_02223560();
s32 func_ov076_022216b0();
void func_020af480();
extern M2C_UNK data_ov076_02226e80;
extern M2C_UNK data_ov076_02227048;

void func_ov076_02224854(s32 arg0) {
    if (func_ov076_022216b0(func_ov076_02223560(arg0 + 0x64C)) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226e80));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov076_02227048));
}
