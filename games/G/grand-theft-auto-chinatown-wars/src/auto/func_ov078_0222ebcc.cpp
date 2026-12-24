/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020af2dc(...);                            
M2C_UNK func_020b8d1c(...);                      
M2C_UNK func_02148adc(...); 
extern M2C_UNK data_ov078_0223229c;
extern M2C_UNK func_02016c74;
extern M2C_UNK func_020a2a28;
extern M2C_UNK func_020a794c;
extern M2C_UNK func_ov078_0222ec34;

M2C_UNK **func_ov078_0222ebcc(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov078_0223229c;
    func_02148adc((s8 *) arg0 + 0x1C, 4, 8, &func_020a2a28, &func_02016c74);
    func_020b8d1c((s8 *) arg0 + 0x3C);
    func_02148adc((s8 *) arg0 + 0x48, 0xA, 8, &func_ov078_0222ec34, &func_020a794c);
    func_02148adc((s8 *) arg0 + 0x98, 9, 8, &func_ov078_0222ec34, &func_020a794c);
    return (M2C_UNK **) (arg0);
}
}
