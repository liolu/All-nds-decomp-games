#include "m2c.h"

M2C_UNK func_01ffc704();                            /* extern */
M2C_UNK func_0200a82c();                         /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0205a928(); /* extern */
s32 func_020bd4f4();                                /* extern */
extern void *data_02272500;

void func_020a0744(void) {
    func_0200b150(0);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x100;
    func_01ffc704();
    func_0200b290(1, 0);
    func_0200b290(3, 0);
    func_0200b290(4, 1);
    func_0205a928(0, func_020bd4f4(), 0x20, 0x18);
    func_0200b150(1);
    func_0200a82c(M2C_FIELD(data_02272500, s32 *, 0x58));
}
