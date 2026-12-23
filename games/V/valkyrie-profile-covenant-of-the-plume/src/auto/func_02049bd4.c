#include "m2c.h"

M2C_UNK func_020490f0();                            /* extern */
M2C_UNK func_020490fc();                            /* extern */
M2C_UNK func_02049724(M2C_UNK *);                   /* extern */
M2C_UNK func_0204a3ec(void *, s32, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_0209cfac;

void func_02049bd4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        func_02049724(&data_0209cfac);
        return;
    }
    if ((*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 8)) + 0x28))((*(void **) ((u8 *) arg0 + 8))) == 0) {
        return;
    }
    func_020490f0();
    func_0204a3ec(arg0, (M2C_FIELD(arg0, s32 *, 0x10) * 0xC) + (s32) (arg0 + 0x18), 0, 2);
    func_020490fc();
}
