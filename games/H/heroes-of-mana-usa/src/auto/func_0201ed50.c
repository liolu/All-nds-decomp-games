#include "m2c.h"

s32 func_0201ece0(s32, s32, s32);
s32 func_0200fa98(void);
void func_0200faac(s32 arg0);
extern M2C_UNK data_020415e0;

s32 func_0201ed50(s16 param_1, s16 param_2) {
    s32 saved;

    saved = func_0200fa98();
    if (*(u8 *) (*(u8 **) ((u8 *) &data_020415e0 + 8) + 0x50D) != 0) {
        func_0200faac(saved);
        return 0;
    }
    if (func_0201ece0(param_1, 8, param_2) == 0) {
        func_0200faac(saved);
        return 0;
    }
    *(s16 *) (*(u8 **) ((u8 *) &data_020415e0 + 8) + 0x10)  = param_2;
    *(s16 *) (*(u8 **) ((u8 *) &data_020415e0 + 8) + 0x500) = param_1;
    *(s16 *) (*(u8 **) ((u8 *) &data_020415e0 + 8) + 0x502) = 8;
    func_0200faac(saved);
    return 1;
}
