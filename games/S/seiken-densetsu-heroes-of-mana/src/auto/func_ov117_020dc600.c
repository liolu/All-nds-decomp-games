#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK func_020038ac(s32);                         /* extern */
M2C_UNK func_02003948(s32, M2C_UNK);                /* extern */
M2C_UNK BGM_Fade(M2C_UNK);               /* extern */
M2C_UNK func_ov117_020dc7fc();                      /* extern */
M2C_UNK func_ov117_020dc8c8();                      /* extern */
M2C_UNK func_ov117_020dcc48();                      /* extern */
M2C_UNK func_ov117_020de554();                      /* extern */
s32 func_ov117_020de628();                          /* extern */
M2C_UNK func_ov117_020de800();                      /* extern */
M2C_UNK func_ov117_020de970(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov117_020dea14(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov117_020dec80();                      /* extern */
M2C_UNK func_ov117_020e4d84();                      /* extern */
M2C_UNK func_ov117_020e4e28();                      /* extern */
extern void *data_02038588;
extern M2C_UNK data_ov117_020ed4c0;

void func_ov117_020dc600(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(data_02038588, s32 *, 0xA0);
    if (temp_r4 != 0x26) {
        BGM_Fade(1);
        func_02003948(0x26, 0);
        func_020038ac(0x26);
        BGM_Fade(0);
    }
    func_ov117_020dc7fc();
    func_ov117_020dc8c8();
    if (func_ov117_020de628() != 1) {
        return;
    }
    func_ov117_020dcc48();
    func_ov117_020de554();
    func_ov117_020e4d84();
    func_ov117_020e4e28();
    func_ov117_020de970(-0x10, 3);
    M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0xaac) = (s32) (M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0xaac) | 0x02000000);
    func_ov117_020dec80();
    func_ov117_020dea14(-0x10, 3);
    func_ov117_020de800();
    func_ov117_020dc7fc();
    GX_SetBankForBG(1);
    if (M2C_FIELD(data_02038588, s32 *, 0xA0) == temp_r4) {
        return;
    }
    BGM_Fade(1);
    func_02003948(temp_r4, 0);
    func_020038ac(temp_r4);
    BGM_Fade(0);
}
