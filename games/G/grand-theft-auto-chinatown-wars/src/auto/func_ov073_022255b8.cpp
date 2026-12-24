/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abf90(...);                    
M2C_UNK func_020ac720(...);         
s32 func_ov073_02225068(...);                  
extern M2C_UNK data_ov073_022301f8;
extern M2C_UNK data_ov073_02230204;

void func_ov073_022255b8(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov073_022301f8);
    func_020ac720(func_ov073_02225068(arg0 + 0x60, 0), spC, 0x100000);
    func_020abf90(func_ov073_02225068(arg0 + 0x60, 0), 1);
    func_020a3818(sp0, &data_ov073_02230204);
    func_020ac720(func_ov073_02225068(arg0 + 0x60, 1), sp0, 0x100000);
    func_020abf90(func_ov073_02225068(arg0 + 0x60, 1), 1);
}
}
