#include "m2c.h"

M2C_UNK func_020307f8();                            /* extern */
M2C_UNK func_020313e0();   /* extern */
M2C_UNK func_0203144c();   /* extern */
M2C_UNK func_02031550();        /* extern */
M2C_UNK func_020315f0();            /* extern */
void *func_0203853c();                              /* extern */
M2C_UNK func_020416d8();                            /* extern */
M2C_UNK func_02041794();                     /* extern */
M2C_UNK func_02042bf0();                            /* extern */
M2C_UNK func_02042f5c();                            /* extern */
M2C_UNK func_020446a0();                            /* extern */
M2C_UNK func_0206576c();                            /* extern */
extern M2C_UNK data_0214b060;
extern M2C_UNK data_0214b1bc;

void func_02041638(void) {
    void *temp_r0;

    func_020416d8();
    func_02042bf0();
    func_02042f5c();
    func_02041794(0);
    func_020313e0(0, 1, 1);
    func_02031550((u8) ((s32) M2C_FIELD(&data_0214b1bc, s32 *, 4) >> 1), 1, 1);
    func_0203144c(0, 1, 1);
    func_020315f0(1, 1);
    func_020307f8();
    func_020446a0();
    temp_r0                               = func_0203853c();
    M2C_FIELD(&data_0214b060, void **, 4) = temp_r0;
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x24)                               = 0xE8000;
        M2C_FIELD(M2C_FIELD(&data_0214b060, void **, 4), s32 *, 0x28) = 0x8000;
    }
    func_0206576c();
}
