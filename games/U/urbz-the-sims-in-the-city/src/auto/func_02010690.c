/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000ec8();                 /* extern */
M2C_UNK func_02001dac();    /* extern */
M2C_UNK func_02003254();           /* extern */
void *func_020062ec();                       /* extern */
s16 func_02010790();                                /* extern */
M2C_UNK func_0206d84c();             /* extern */
M2C_UNK func_0206d8d8();          /* extern */
s32 func_0207a0b0();                         /* extern */
extern M2C_UNK data_020c1ff0;
extern M2C_UNK data_020c2000;
extern M2C_UNK data_020c2070;
extern M2C_UNK data_020c2080;
extern void *data_021420d0;
extern M2C_UNK func_02010344;

void func_02010690(void) {
    void *temp_r0;
    void *temp_r4;

    temp_r0 = func_020062ec(4);
    func_02000ec8(temp_r0, 0x200000);
    func_02003254(temp_r0, &data_020c2070);
    func_0206d8d8(0, &data_020c2000);
    func_0206d84c(temp_r0, 0);
    func_02001dac(temp_r0, 0xD10000, 0x190000);
    if (func_0207a0b0(0x32) != 0) {
        func_02000ec8(temp_r0, 1);
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_02010344;
    M2C_FIELD(temp_r0, s16 *, 0x10C)     = func_02010790();
    temp_r4                              = data_021420d0 + 0x14;
    M2C_FIELD(temp_r4, void **, 4)       = func_020062ec(5);
    func_02003254(M2C_FIELD(data_021420d0, void **, 0x18), &data_020c2080);
    func_0206d8d8(2, &data_020c1ff0);
    func_0206d84c(M2C_FIELD(data_021420d0, void **, 0x18), 2);
    func_02000ec8(M2C_FIELD(data_021420d0, void **, 0x18), 0x200010);
}
