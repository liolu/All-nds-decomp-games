/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7790(...);   
M2C_UNK func_020ace18(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bf39c(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_02226abc;
extern M2C_UNK data_ov077_022272d8;
extern M2C_UNK data_ov077_022272e0;
extern M2C_UNK data_ov077_022272f0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02223a48(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a3818(sp18, &data_ov077_02226abc);
    func_020bf39c(&data_021ebfe9, sp18, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_022272f0));
    func_020b61e8(&data_021ebfe2, 5, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov077_022272e0));
    func_020a7790(&data_021ec67c, arg0 + 0x398, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov077_022272d8));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
}
