#include "m2c.h"

M2C_UNK func_02035124();               /* extern */
extern M2C_UNK data_022bafa8;

void func_02095f44(u16 arg0) {
    M2C_FIELD(&data_022bafa8, u16 *, 0x34) = arg0;
    func_02035124(M2C_FIELD(&data_022bafa8, s32 *, 0x20), M2C_FIELD(&data_022bafa8, u16 *, 0x34) * 0x11,
                  M2C_FIELD(&data_022bafa8, u16 *, 0x36) * 0x11);
}
