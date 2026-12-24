/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov062_022265ec();
void func_020af480();
extern M2C_UNK data_ov062_02228be0;
extern M2C_UNK data_ov062_02228e00;

void func_ov062_022269a0(s32 arg0) {
    if (func_ov062_022265ec(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228e00));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228be0));
}
