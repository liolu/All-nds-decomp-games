/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_020089d0();    /* extern */
M2C_UNK func_02008e94();              /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_020623ac();                /* extern */
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;

void func_ov189_02234ef8(void *arg0) {
    s32 temp_r5;

    func_020545f8();
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    func_02008efc(&data_02178a30, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_02008e94(&data_02178a30, 1);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
    func_020623ac(&data_021e1a48, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32), 0x20)(&data_021e1a48, 1);
}
