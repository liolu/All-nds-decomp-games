/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                      
M2C_UNK func_02002008(...);              
M2C_UNK func_020a14b8(...);                      
M2C_UNK func_020a1694(...); 
M2C_UNK func_020af2dc(...);                            
M2C_UNK func_ov063_02220c9c(...);                
extern M2C_UNK data_ov063_0222f888;

M2C_UNK **func_ov063_0222d890(M2C_UNK **arg0) {
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020af2dc();
    *arg0 = &data_ov063_0222f888;
    func_ov063_02220c9c((s8 *) arg0 + 0x1C);
    func_020a14b8((s8 *) arg0 + 0x24);
    func_02001c44((s8 *) arg0 + 0x2C);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02002008(spC, 0);
    func_02001c34(sp10, spC, sp8, sp4);
    func_02001970(sp0, 0x5000);
    func_020a1694((s8 *) arg0 + 0x24, sp10, sp0);
    return (M2C_UNK **) (arg0);
}
}
