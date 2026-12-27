#include "m2c.h"

M2C_UNK func_0201df7c();                 /* extern */
void *func_0201e334();                       /* extern */
M2C_UNK func_0201e358();        /* extern */
extern M2C_UNK data_02159590;

void func_020a9b14(void) {
    void *temp_r4;

    temp_r4 = func_0201e334(0x82);
    func_0201df7c(0x82, (u8) M2C_FIELD(&data_02159590, u16 *, 0x12));
    func_0201e358(temp_r4, M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x48), u16 *, 6), 0);
}
