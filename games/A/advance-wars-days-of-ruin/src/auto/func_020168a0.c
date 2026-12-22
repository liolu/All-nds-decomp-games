#include "m2c.h"

s32 func_020119dc();                       /* extern */
s32 func_02013d4c();   /* extern */
M2C_UNK func_02018438();                /* extern */
extern M2C_UNK data_020f5550;
extern M2C_UNK func_02016934;

void func_020168a0(void) {
    func_02018438(0x80, func_020119dc(&func_02016934));
    func_02018438(0x1D, func_02013d4c(&func_02016934, M2C_FIELD(&data_020f5550, u16 *, 6), M2C_FIELD(&data_020f5550, u16 *, 2),
                                      M2C_FIELD(&data_020f5550, u16 *, 0), (s32) M2C_FIELD(&data_020f5550, u16 *, 4)));
}
