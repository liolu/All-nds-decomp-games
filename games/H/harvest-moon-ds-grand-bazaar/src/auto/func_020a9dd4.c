#include "m2c.h"

M2C_UNK func_01ffc704();                            /* extern */
M2C_UNK func_01ffe140();                     /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
s32 func_0202de44();                                /* extern */
M2C_UNK func_0205a928(); /* extern */
s32 func_020bd3a8();                                /* extern */
s32 func_020bd3fc();                                /* extern */
extern s32 data_02150740;
extern u8 data_0216507c;
extern M2C_UNK data_022725b0;

void func_020a9dd4(void) {
    if (data_0216507c == 0) {
        return;
    }
    data_02150740 = 0xA;
    func_0200b150(0);
    M2C_FIELD(&data_022725b0, s32 *, 4) = 0;
    if (func_0202de44() == 8) {
        return;
    }
    func_0205a928(0, func_020bd3a8(), 0x20, 0x20);
    func_0205a928(0, func_020bd3fc(), 0x20, 0x20);
    func_0200b290(1, 0);
    func_0200b290(2, 0);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1100;
    func_01ffc704();
    func_01ffe140(0);
}
