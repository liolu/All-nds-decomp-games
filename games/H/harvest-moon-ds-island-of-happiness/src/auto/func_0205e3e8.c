#include "m2c.h"

M2C_UNK func_020455d0();                      /* extern */
M2C_UNK func_0205fb98();                      /* extern */
M2C_UNK func_02060304();                      /* extern */
M2C_UNK func_0206070c();                      /* extern */
M2C_UNK func_0207f634();                /* extern */
M2C_UNK func_020854d0();                      /* extern */
M2C_UNK func_020a8db0();                      /* extern */
M2C_UNK func_020a8fb4();                      /* extern */
extern M2C_UNK data_020d179c;
extern void *data_0216b7f4;

void *func_0205e3e8(void *arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d179c;
    temp_r0                        = M2C_FIELD(arg0, void **, 0x54);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0x3F) != 0)) {
        temp_r0_2 = M2C_FIELD(M2C_FIELD(data_0216b7f4, void **, 0x154), s32 *, 0x7A4);
        if (temp_r0_2 != 0) {
            func_0207f634(temp_r0_2, 0);
        }
    }
    func_020a8fb4(arg0 + 0xC8);
    func_020a8db0(arg0 + 0xC0);
    func_0206070c(arg0 + 0x9C);
    func_02060304(arg0 + 0x84);
    func_0205fb98(arg0 + 0x5C);
    func_020854d0(arg0);
    func_020455d0(arg0);
    return arg0;
}
