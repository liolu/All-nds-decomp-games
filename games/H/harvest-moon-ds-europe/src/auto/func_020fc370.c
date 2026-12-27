#include "m2c.h"

s32 func_020cb018(void *);                          /* extern */
M2C_UNK func_020ea914(void *, void *, s32, u16);    /* extern */
M2C_UNK func_020eaaa8(void *, void *, s32, u16);    /* extern */
M2C_UNK func_02125760(M2C_UNK *, M2C_UNK, u16, void *, s32); /* extern */
extern void *data_021c0e20;
extern M2C_UNK data_022bcf4c;

void func_020fc370(void *arg0, void *arg1) {
    func_020ea914(arg0, arg1, func_020cb018(arg0 + 0x10), M2C_FIELD(arg0, u16 *, 0xA4));
    func_020eaaa8(arg0, arg1, func_020cb018(arg0 + 0x40), M2C_FIELD(arg0, u16 *, 0xA4));
    if (M2C_FIELD(arg0, u8 *, 0xDB) == 0) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 4) != M2C_FIELD(data_021c0e20, s8 *, 0xFE0)) {
        return;
    }
    func_02125760(&data_022bcf4c, 3,
                  (u16) ((u16) (M2C_FIELD(arg0, s32 *, 0xAC) >> 8) + (u16) (M2C_FIELD(arg0, s32 *, 0xB0) >> 8)), arg0 + 0xA8,
                  0);
}
