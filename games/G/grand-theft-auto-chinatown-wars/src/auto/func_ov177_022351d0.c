/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                      /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_ov177_02235264();                /* extern */
M2C_UNK func_ov177_02235ac0();                      /* extern */
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;

void func_ov177_022351d0(void *arg0) {
    s32 temp_r5;

    func_ov177_02235ac0();
    func_020545f8(arg0);
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e2360, 0, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e1a48, 0, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32), 0x20)(&data_021e1a48, 1);
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 1);
    func_ov177_02235264(arg0);
    func_020a841c(&data_021ec7a8);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
}
