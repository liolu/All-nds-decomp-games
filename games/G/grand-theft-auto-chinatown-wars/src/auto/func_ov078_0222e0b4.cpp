/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a297c(...);                      
M2C_UNK func_020a2a28(...);                      
M2C_UNK func_020a2a3c(...);            
M2C_UNK func_020b8d1c(...);                      
M2C_UNK func_02148adc(...); 
M2C_UNK func_ov078_0222f564(...);                      
extern M2C_UNK data_ov078_02231f8c;
extern M2C_UNK func_02016c68;
extern M2C_UNK func_02016c74;

M2C_UNK **func_ov078_0222e0b4(M2C_UNK **arg0) {
    func_ov078_0222f564();
    *arg0 = &data_ov078_02231f8c;
    func_020a297c((s8 *) arg0 + 0x3C);
    func_020a297c((s8 *) arg0 + 0x44);
    func_02148adc((s8 *) arg0 + 0x4C, 2, 8, func_020a297c, &func_02016c68);
    func_02148adc((s8 *) arg0 + 0x5C, 3, 8, func_020a2a28, &func_02016c74);
    func_020b8d1c((s8 *) arg0 + 0x74);
    func_020b8d1c((s8 *) arg0 + 0x7C);
    func_02148adc((s8 *) arg0 + 0x8C, 4, 8, func_020a297c, &func_02016c68);
    func_02148adc((s8 *) arg0 + 0xAC, 2, 8, func_020a297c, &func_02016c68);
    func_020a297c((s8 *) arg0 + 0xBC);
    func_02148adc((s8 *) arg0 + 0xC4, 4, 8, func_020a2a28, &func_02016c74);
    func_020b8d1c((s8 *) arg0 + 0xE4);
    func_02148adc((s8 *) arg0 + 0xEC, 2, 8, func_020a297c, &func_02016c68);
    func_02148adc((s8 *) arg0 + 0xFC, 2, 8, func_020a2a28, &func_02016c74);
    func_020b8d1c((s8 *) arg0 + 0x10C);
    func_020a2a3c((s8 *) arg0 + 0x114, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x11C, 0, 0);
    return (M2C_UNK **) (arg0);
}
}
