/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a841c();
s32 func_020a4e98();
void func_ov053_02224cec();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov053_02226590;

void func_ov053_02224cac(s32 arg0) {
    func_020a841c((s32) &data_021ec7a8);
    func_020a4e98((s32) &data_ov000_02217fe0, 0x4C1, 1, 0xF0, /* extra? */ 1);
    func_ov053_02224cec(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226590));
}
