/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();
M2C_UNK func_020a2a3c();
M2C_UNK func_020af2dc();
M2C_UNK func_02148adc();
extern M2C_UNK data_ov098_0222ee80;
extern M2C_UNK func_02002a58;
extern M2C_UNK func_ov098_0222ca94;
M2C_UNK **func_ov098_0222c72c(M2C_UNK **arg0) {
    void *var_r5;
    func_020af2dc();
    *arg0 = &data_ov098_0222ee80;
    func_020a1984(((s8 *) arg0) + 0x1C);
    if (((!arg0) && (!arg0)) && (!arg0)) {
    }
    var_r5 = (s8 *) arg0;
    func_020a1984(((s8 *) arg0) + 0x20);
    func_020a1984(var_r5 + 0x24);
    func_020a1984(var_r5 + 0x28);
    func_020a1984(var_r5 + 0x2C);
    var_r5 = ((s8 *) arg0) + 0x30;
    do {
        func_020a1984(var_r5);
        var_r5 += 4;
    } while (((u32) var_r5) < ((u32) (((s8 *) arg0) + 0x38)));
    func_02148adc(((s8 *) arg0) + 0x44, 2, 8, &func_ov098_0222ca94, &func_02002a58);
    func_020a2a3c(0x58 + ((s8 *) arg0), 0, 0);
    return arg0;
}
