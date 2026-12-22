/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000ec8();                    /* extern */
M2C_UNK func_02001dac();       /* extern */
M2C_UNK func_02003254();              /* extern */
s32 func_020062ec();                         /* extern */
M2C_UNK func_0206d84c();                /* extern */
M2C_UNK func_0206d8d8();          /* extern */
extern M2C_UNK data_02113c10;
extern M2C_UNK data_02113c30;
extern void *data_021420d0;

void func_02087de8(void) {
    void *temp_r4;

    temp_r4                         = data_021420d0 + 0x14;
    M2C_FIELD(temp_r4, s32 *, 0x20) = func_020062ec(7);
    func_02003254(M2C_FIELD(data_021420d0, s32 *, 0x34), &data_02113c30);
    func_02001dac(M2C_FIELD(data_021420d0, s32 *, 0x34), 0x40000, 0x280000);
    func_0206d84c(M2C_FIELD(data_021420d0, s32 *, 0x34), 1);
    func_0206d8d8(1, &data_02113c10);
    func_02000ec8(M2C_FIELD(data_021420d0, s32 *, 0x34), 0x200009);
}
