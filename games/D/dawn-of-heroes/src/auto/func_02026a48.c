/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02007a84(); /* extern */
M2C_UNK func_02026b40();      /* extern */
M2C_UNK func_0202f40c();                         /* extern */
M2C_UNK func_0204149c();                      /* extern */
M2C_UNK func_02042714();                         /* extern */
M2C_UNK func_02042734();                  /* extern */
M2C_UNK func_020522c4(); /* extern */
M2C_UNK func_020941cc();                      /* extern */
extern M2C_UNK data_020c3ca8;
extern M2C_UNK func_02026bb0;
extern M2C_UNK func_020425a8;
extern M2C_UNK func_020425d4;

void *func_02026a48(void *arg0) {
    s8 var_r4_2;
    s8 var_r6;
    void *temp_r6;
    void *var_r4;

    func_02007a84(arg0, &func_02026bb0, 0x4000, 8);
    var_r4  = arg0 + 0xD4;
    temp_r6 = arg0 + 0x594;
    do {
        func_02042714((u32) var_r4);
        var_r4 += 0x4C;
    } while ((u32) var_r4 < (u32) temp_r6);
    func_0202f40c((u32) temp_r6);
    func_020522c4(arg0 + 0x794, 7, 0x2C, &func_020425a8, &func_020425d4);
    func_0204149c(arg0 + 0x8C8);
    func_02026b40(arg0 + 0xB68, &data_020c3ca8, 0x70000);
    var_r4_2                      = 0;
    M2C_FIELD(arg0, s32 *, 0x73C) = 0;
    M2C_FIELD(arg0, s32 *, 0x740) = 0;
    var_r6                        = 0;
    do {
        func_02042734(arg0 + 0xD4 + (0x4C * var_r4_2), var_r6);
        var_r4_2 += 1;
        var_r6 += 1;
    } while ((s32) var_r4_2 < 0x10);
    M2C_FIELD(arg0, s32 *, 0x744) = 0;
    M2C_FIELD(arg0, s32 *, 0x748) = 0;
    func_020941cc(arg0 + 0x74C);
    func_020941cc(arg0 + 0x764);
    M2C_FIELD(arg0, s32 *, 0xB64) = 0;
    M2C_FIELD(arg0, s32 *, 0x77C) = 0x5F;
    M2C_FIELD(arg0, s32 *, 0x780) = 0;
    M2C_FIELD(arg0, s32 *, 0x78C) = 0;
    M2C_FIELD(arg0, s32 *, 0x790) = 0;
    M2C_FIELD(arg0, s32 *, 0x788) = 0;
    M2C_FIELD(arg0, s32 *, 0x784) = 0;
    return arg0;
}
