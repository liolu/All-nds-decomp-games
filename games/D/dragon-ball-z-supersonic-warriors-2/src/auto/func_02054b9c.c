/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020087cc(M2C_UNK);                       /* extern */
M2C_UNK func_02008b38();                            /* extern */
M2C_UNK func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, void *, s32); /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020d2724;
extern M2C_UNK func_02054b20;
extern M2C_UNK func_02054b30;

void func_02054b9c(void) {
    void *temp_r0;

    temp_r0 = func_020087cc(4);
    if (temp_r0 == NULL) {
        func_020aaea0();
    }
    M2C_FIELD(temp_r0, s8 *, 0)  = 0;
    M2C_FIELD(temp_r0, s8 *, 1)  = 0;
    M2C_FIELD(temp_r0, s16 *, 2) = 0;
    func_02008bdc(&data_020d2724, 0, 0xE8, &func_02054b30, &func_02054b20, temp_r0, 0);
    func_02008b38();
}
