#include "m2c.h"

M2C_UNK func_020ca170(s32);                         /* extern */
M2C_UNK func_02132764();                            /* extern */
M2C_UNK func_021327c0();                            /* extern */
extern M2C_UNK data_022c820c;

void func_02132820(void) {
    func_02132764();
    func_021327c0();
    func_020ca170(M2C_FIELD(&data_022c820c, s32 *, 0x24));
    M2C_FIELD(&data_022c820c, s32 *, 0x24) = 0;
    M2C_FIELD(&data_022c820c, s16 *, 0x28) = 0;
    func_020ca170(M2C_FIELD(&data_022c820c, s32 *, 0x3c));
    M2C_FIELD(&data_022c820c, s32 *, 0x3c) = 0;
    M2C_FIELD(&data_022c820c, s16 *, 0x40) = 0;
    func_020ca170(M2C_FIELD(&data_022c820c, s32 *, 0x8));
    M2C_FIELD(&data_022c820c, s32 *, 0x8) = 0;
    M2C_FIELD(&data_022c820c, s32 *, 0x4) = 0;
}
