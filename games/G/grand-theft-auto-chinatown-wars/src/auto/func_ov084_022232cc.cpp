/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_020af480(...);       
M2C_UNK func_ov084_0222330c(...);           
M2C_UNK func_ov084_02223314(...);     
M2C_UNK func_ov084_022233a0(...);     
extern M2C_UNK data_ov084_02225a78;

void func_ov084_022232cc(s8 *arg0) {
    s32 sp0[3];

    M2C_FIELD(arg0, s8 *, 0x3B4) = (s8) (1);
    func_ov084_0222330c(arg0 + 0x450, 0);
    func_ov084_022233a0(sp0, arg0 + 0x5C);
    func_ov084_02223314(arg0 + 0x38, sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225a78));
}
}
