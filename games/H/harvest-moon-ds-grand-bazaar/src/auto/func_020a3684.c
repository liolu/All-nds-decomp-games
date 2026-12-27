#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
s32 func_0200b9d0();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
extern M2C_UNK data_02164f70;
extern void *data_02272528;

void func_020a3684(void) {
    func_0200b150(0);
    func_0200b290(1, 0);
    func_0200b290(2, 0);
    func_0200b290(3, 0);
    func_0200b290(4, 0);
    func_0200b150(1);
    if (func_0200b9d0() == 0) {
        return;
    }
    func_0205a06c(2);
    M2C_FIELD(&data_02164f70, s32 *, 4) = (s32) M2C_FIELD(data_02272528, s32 *, 0x14);
}
