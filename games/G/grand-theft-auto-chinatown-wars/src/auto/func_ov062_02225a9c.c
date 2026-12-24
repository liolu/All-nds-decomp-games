/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov062_0222535c();
s32 func_ov062_022265ec();
void func_ov062_02224f60();
void func_020af480();
extern M2C_UNK data_ov062_02228c68;
extern M2C_UNK data_ov062_02228c70;

void func_ov062_02225a9c(s32 arg0) {
    func_ov062_0222535c(arg0);
    if (func_ov062_022265ec(arg0) != 0) {
        func_ov062_02224f60(arg0 + 0x6E8);
        func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228c70));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228c68));
}
