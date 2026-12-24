/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov079_02223c08(...);        
extern M2C_UNK data_ov079_02224760;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_02223bdc(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_02224760));
    func_ov079_02223c08(arg0 + 0x58, sp0);
    func_02002a58(sp0);
}
}
