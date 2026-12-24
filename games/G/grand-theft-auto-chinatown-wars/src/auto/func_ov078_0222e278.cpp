/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a14b8(...);                      
M2C_UNK func_020a297c(...);                      
M2C_UNK func_020a2a28(...);                      
M2C_UNK func_020a2a3c(...);            
M2C_UNK func_020b8d1c(...);                      
M2C_UNK func_02148adc(...); 
M2C_UNK func_ov078_02220df8(...);                
M2C_UNK func_ov078_0222f564(...);                      
extern M2C_UNK data_ov078_02231f1c;
extern M2C_UNK func_02016c68;
extern M2C_UNK func_02016c74;
extern M2C_UNK func_02016cf4;
extern M2C_UNK func_020a17c8;

M2C_UNK **func_ov078_0222e278(M2C_UNK **arg0) {
    func_ov078_0222f564();
    *arg0 = &data_ov078_02231f1c;
    func_02148adc((s8 *) arg0 + 0x3C, 2, 8, func_020a14b8, &func_020a17c8);
    func_020a297c((s8 *) arg0 + 0x4C);
    func_02148adc((s8 *) arg0 + 0x54, 2, 8, func_020a297c, &func_02016c68);
    func_02148adc((s8 *) arg0 + 0x64, 2, 8, func_020a297c, &func_02016c68);
    func_020a297c((s8 *) arg0 + 0x74);
    func_02148adc((s8 *) arg0 + 0x7C, 3, 8, func_020a2a28, &func_02016c74);
    func_02148adc((s8 *) arg0 + 0x94, 3, 8, func_ov078_02220df8, &func_02016cf4);
    func_020b8d1c((s8 *) arg0 + 0xAC);
    func_020b8d1c((s8 *) arg0 + 0xB4);
    func_020a2a3c((s8 *) arg0 + 0xC0, 0, 0);
    return (M2C_UNK **) (arg0);
}
}
