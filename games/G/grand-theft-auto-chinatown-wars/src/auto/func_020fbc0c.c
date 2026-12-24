/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c05b4();              /* extern */
M2C_UNK func_020fb794();                            /* extern */
M2C_UNK func_02136d48();         /* extern */
M2C_UNK func_02136ea8();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021f03e0;
extern M2C_UNK data_021f1260;

void func_020fbc0c(void *arg0) {
    M2C_UNK sp0;

    func_020fb794();
    func_02136d48(0, &sp0, 4);
    func_02136d48(0xFF, &sp0, 4);
    func_02136ea8(&data_021f1260, &sp0, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) * (u16 *) ((s8 *) &data_021f03e0 + ((M2C_FIELD(arg0, s32 *, 0x24) - 0x25) * 2));
    func_020c05b4(&data_021ebfe9, 1);
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
