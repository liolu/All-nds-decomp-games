/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abf90(...);              
M2C_UNK func_020ac720(...);   
M2C_UNK func_020af750(...); 
M2C_UNK func_020af7b8(...);       
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_022302f4;
extern M2C_UNK data_ov073_02230300;

void func_ov073_02225d30(s8 *arg0) {
    s32 sp18[3];
    s32 spC[3];

    func_020a3818(sp18, &data_ov073_02230300);
    func_020ac720(&data_021ec67c, sp18, 0x100000);
    func_020abf90(&data_021ec67c, 1);
    func_020a3818(spC, &data_ov073_022302f4);
    func_020ac720(arg0 + 0x58, spC, 0x100000);
    func_020abf90(arg0 + 0x58, 1);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
}
}
