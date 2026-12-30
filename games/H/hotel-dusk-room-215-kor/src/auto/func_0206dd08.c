#include "m2c.h"

s32 func_02004ec8();                         /* extern */
M2C_UNK func_0208f3e8(); /* extern */
M2C_UNK func_0208f510(); /* extern */
s32 func_0208f920();     /* extern */
M2C_UNK func_020c38a4();           /* extern */
extern M2C_UNK data_02107bac;
extern M2C_UNK data_021f4ec4;

void func_0206dd08(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0x2F8) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x300) = func_02004ec8(0x20);
    M2C_FIELD(arg0, s32 *, 0x2FC) = func_02004ec8(0x20);
    func_0208f3e8(&data_02107bac, 0x10, arg1, 0, M2C_FIELD(arg0, s32 *, 0x300));
    func_0208f510(&data_02107bac, 0x10, arg1, (s16) M2C_FIELD(&data_021f4ec4, s32 *, 0x18),
                  (s32) (s16) M2C_FIELD(&data_021f4ec4, s32 *, 0x14), 0x80000000, -1);
    M2C_FIELD(arg0, s8 *, 0x304) = 0;
    func_020c38a4(func_0208f920(&data_02107bac, 0x10, arg1), M2C_FIELD(arg0, s32 *, 0x2FC), 0x20);
}
