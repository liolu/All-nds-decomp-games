#include "m2c.h"

M2C_UNK func_02145a74();                            /* extern */
M2C_UNK func_02145b80(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_02145bcc(M2C_UNK, M2C_UNK);                /* extern */
extern u16 data_022cbc70;
extern M2C_UNK data_022cbc74;
extern M2C_UNK func_0214798c;

void func_02147c0c(void) {
    if (data_022cbc70 != 0) {
        return;
    }
    data_022cbc70 = 1;
    func_02145a74();
    M2C_FIELD(&data_022cbc74, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_022cbc74, s32 *, 0)    = 0;
    M2C_FIELD(&data_022cbc74, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022cbc74, s16 *, 0x32) = 0;
    M2C_FIELD(&data_022cbc74, s16 *, 0x30) = 0;
    M2C_FIELD(&data_022cbc74, s16 *, 0x36) = 0;
    M2C_FIELD(&data_022cbc74, s16 *, 0x34) = 0;
    do {

    } while (func_02145bcc(6, 1) == 0);
    func_02145b80(6, &func_0214798c);
}
