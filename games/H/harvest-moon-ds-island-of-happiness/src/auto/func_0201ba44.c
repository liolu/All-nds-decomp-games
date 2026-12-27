#include "m2c.h"

M2C_UNK func_02019bb4();          /* extern */
M2C_UNK func_02019d84();                     /* extern */
M2C_UNK func_0201ba28();                     /* extern */
extern M2C_UNK data_020e9814;
extern M2C_UNK func_0201bacc;

void func_0201ba44(void) {
    if (M2C_FIELD(&data_020e9814, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020e9814, u16 *, 0) = 1U;
    func_0201ba28(0);
    M2C_FIELD(&data_020e9814, s32 *, 8)       = 0;
    M2C_FIELD(&data_020e9814, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_02019bb4(8, &func_0201bacc);
    func_02019d84(8);
    M2C_FIELD(&data_020e9814, s32 *, 4) = 0;
}
