/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov077_022238d8(...);        
extern M2C_UNK data_ov077_02227018;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_022238ac(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov077_02227018));
    func_ov077_022238d8(arg0 + 0x19C, sp0);
    func_02002a58(sp0);
}
}
