/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008e94();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02058d00();                     /* extern */
M2C_UNK func_0205dcb4();                   /* extern */
M2C_UNK func_02060c50();         /* extern */
M2C_UNK func_02061cfc();              /* extern */
M2C_UNK func_0206255c();                   /* extern */
M2C_UNK func_020627e4();                   /* extern */
M2C_UNK func_0206fe78();                         /* extern */
M2C_UNK func_ov153_02234e08();                /* extern */
M2C_UNK func_ov153_02236560();                /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e1ae8;
extern void *data_021e2360;
extern M2C_UNK data_021e25bc;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e26bc;
extern M2C_UNK data_027e0118;

void func_ov153_0223647c(void *arg0) {
    s32 temp_r5;

    func_020545f8();
    func_ov153_02236560(arg0);
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 1, 3);
    func_020088d4(&data_02178a30, 0, 2);
    func_ov153_02234e08(arg0 + 0x2F0);
    func_020627e4(&data_021e1a48);
    func_02060c50(&data_021e26bc, 0, 3);
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32), 0x20)(&data_021e2360, 0);
    func_02058d00(&data_021e2360);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x484);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x484) = 0;
    }
    func_02008e94(&data_02178a30, 0);
    func_02007728(&data_027e0118, 1);
    M2C_FIELD(&data_021e25bc, s32 *, 0x74) = -1;
    func_0206255c(&data_021e1a48);
    func_02061cfc(&data_021e1a48, 1);
    func_0206fe78(M2C_FIELD(&data_021e263c, s32 *, 0x18));
    func_0205dcb4(&data_021e1ae8);
}
