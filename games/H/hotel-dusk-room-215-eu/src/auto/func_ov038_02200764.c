#include "m2c.h"

M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_02007aa8();          /* extern */
M2C_UNK func_0200a4b8(); /* extern */
M2C_UNK func_02027e70();                         /* extern */
M2C_UNK func_02028264();                      /* extern */
M2C_UNK func_02065b84();                      /* extern */
M2C_UNK func_02082fe4();          /* extern */
M2C_UNK func_02083bc4();          /* extern */
M2C_UNK func_02084c34();     /* extern */
M2C_UNK func_02085468(); /* extern */
M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_ov038_022015ec();                /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101140;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_02114994;

s32 func_ov038_02200764(void *arg0) {
    s16 var_r9;
    void **temp_r0;

    func_02027e70(arg0 + 0xC);
    func_0208a778(arg0 + 0x3A8, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    var_r9 = 0xA;
    do {
        func_02085468(&data_02101a58, 6, var_r9, 1, 1);
        func_02084c34(&data_02101a58, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 <= 0xF);
    M2C_FIELD(&data_02114994, u16 *, 0xD8) = (u16) M2C_FIELD(arg0, u16 *, 0x546);
    func_ov038_022015ec(arg0);
    func_02082fe4(&data_0210f110, 1);
    func_02083bc4(&data_0210f110, 1);
    func_0200a4b8(&data_02101140, -1, 0x7F, 0, 8);
    func_02065b84(arg0);
    func_020079d8(&data_02100ee8);
    func_02028264(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x598) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x594), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
