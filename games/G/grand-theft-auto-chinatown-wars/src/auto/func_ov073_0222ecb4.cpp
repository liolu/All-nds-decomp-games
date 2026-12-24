/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c44(...);                      
M2C_UNK func_02016cf0(...);       
M2C_UNK func_020a1984(...);                      
M2C_UNK func_020a243c(...);                      
M2C_UNK func_020a2a3c(...);            
M2C_UNK func_020af2dc(...);                            
M2C_UNK func_ov073_02220c18(...);                
M2C_UNK func_ov073_0222d75c(...);            
M2C_UNK func_ov073_0222ed38(...);                
M2C_UNK func_ov073_0222ed94(...);                
extern M2C_UNK data_ov073_02231670;
extern M2C_UNK data_ov073_02231b48;

M2C_UNK **func_ov073_0222ecb4(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov073_02231b48;
    func_ov073_0222ed38((s8 *) arg0 + 0x1C);
    func_ov073_02220c18((s8 *) arg0 + 0x74);
    func_020a243c((s8 *) arg0 + 0x7C);
    func_020a1984((s8 *) arg0 + 0x80);
    func_020a2a3c((s8 *) arg0 + 0x88, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x90, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x98, 0, 0);
    func_02001c44((s8 *) arg0 + 0xA0);
    func_ov073_0222ed94((s8 *) arg0 + 0xAC);
    func_020a1984((s8 *) arg0 + 0xF0);
    func_02016cf0(arg0, &data_ov073_02231670);
    func_ov073_0222d75c(arg0);
    return (M2C_UNK **) (arg0);
}
}
