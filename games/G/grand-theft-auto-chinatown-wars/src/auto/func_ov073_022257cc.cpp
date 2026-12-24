/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abf90(...);                    
M2C_UNK func_020ac720(...);         
M2C_UNK func_020b61e8(...);   
s32 func_ov073_02225070(...);                  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230240;
extern M2C_UNK data_ov073_0223024c;
extern M2C_UNK data_ov073_02230258;
extern M2C_UNK data_ov073_02231268;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_022257cc(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp20, &data_ov073_02230240);
    func_020ac720(func_ov073_02225070(arg0 + 0x70, 0), sp20, 0x100000);
    func_020a3818(sp14, &data_ov073_0223024c);
    func_020ac720(func_ov073_02225070(arg0 + 0x70, 1), sp14, 0x100000);
    func_020abf90(func_ov073_02225070(arg0 + 0x70, 1), 1);
    func_020a3818(sp8, &data_ov073_02230258);
    func_020ac720(func_ov073_02225070(arg0 + 0x70, 2), sp8, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231268));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
