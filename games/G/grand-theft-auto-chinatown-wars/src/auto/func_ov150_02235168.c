/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02058d00();                     /* extern */
M2C_UNK func_02062254();              /* extern */
M2C_UNK func_020623ac();              /* extern */
M2C_UNK func_0206255c();                   /* extern */
M2C_UNK func_02062580();                   /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a48;
extern void *data_021e2360;

void func_ov150_02235168(void *arg0) {
    s32 temp_r5;

    func_020545f8();
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 0, 2);
    func_020623ac(&data_021e1a48, 1);
    func_02062580(&data_021e1a48);
    func_0206255c(&data_021e1a48);
    func_02062254(&data_021e1a48, 0);
}
