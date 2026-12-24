/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();
M2C_UNK func_020af2dc();
M2C_UNK func_02148adc();
M2C_UNK func_ov000_021ff0a0();
extern M2C_UNK data_ov000_022172e0;
extern M2C_UNK func_020a14b8;
extern M2C_UNK func_020a17c8;
extern M2C_UNK func_020aa740;
extern M2C_UNK func_020aa800;
M2C_UNK **func_ov000_0221297c(M2C_UNK **arg0) {
    void *temp_r4;
    u32 new_var;
    void *var_r5;
    func_020af2dc();
    *arg0 = &data_ov000_022172e0;
    func_02148adc(((s8 *) arg0) + 0x20, 2, 8, &func_020a14b8, &func_020a17c8);
    func_02148adc(((s8 *) arg0) + 0x30, 2, 8, &func_020a14b8, &func_020a17c8);
    func_ov000_021ff0a0(((s8 *) arg0) + 0x48);
    var_r5  = ((s8 *) arg0) + 0xA4;
    temp_r4 = ((s8 *) arg0) + 0xBC;
    new_var = (u32) temp_r4;
    do {
        func_02001c44((u32) var_r5);
        var_r5 += 0xC;
    } while (((u32) var_r5) < new_var);
    func_02148adc(temp_r4, 2, 0xC, &func_020aa740, &func_020aa800);
    return arg0;
}
