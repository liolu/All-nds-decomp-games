/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020087cc(M2C_UNK);                       /* extern */
M2C_UNK func_02008b38();                            /* extern */
M2C_UNK func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, void *, s32); /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020d26d8;
extern M2C_UNK func_02053c38;
extern M2C_UNK func_02053c48;

void func_02053cb4(void) {
    void *temp_r0;

    temp_r0 = func_020087cc(4);
    if (temp_r0 == NULL) {
        func_020aaea0();
    }
    M2C_FIELD(temp_r0, s8 *, 0)  = 0;
    M2C_FIELD(temp_r0, s8 *, 1)  = 0;
    M2C_FIELD(temp_r0, s16 *, 2) = 0;
    func_02008bdc(&data_020d26d8, 0, 0xDF, &func_02053c48, &func_02053c38, temp_r0, 0);
    func_02008b38();
}
