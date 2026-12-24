#include "m2c.h"

M2C_UNK func_0205aa8c(); /* extern */
M2C_UNK func_0205cab8();                      /* extern */
M2C_UNK func_02086270();                         /* extern */
M2C_UNK func_02090cbc();                         /* extern */
extern M2C_UNK data_020fdfb4;

void func_0204cd34(void *arg0) {
    func_02086270(arg0 + 0x1BC);
    func_02086270(arg0 + 0x2EC);
    func_02090cbc(arg0 + 0x8A4);
    func_02090cbc(arg0 + 0xBE4);
    func_0205aa8c(&data_020fdfb4, 0, 0);
    func_0205aa8c(&data_020fdfb4, 1, 0);
    M2C_FIELD(arg0, s16 *, 0x16A) = -1;
    M2C_FIELD(arg0, s16 *, 0x16C) = -1;
    M2C_FIELD(arg0, s16 *, 0x172) = -1;
    M2C_FIELD(arg0, s16 *, 0x174) = -1;
    M2C_FIELD(arg0, s16 *, 0x176) = 0;
    M2C_FIELD(arg0, s16 *, 0x178) = 0;
    M2C_FIELD(arg0, s16 *, 0x17A) = 0;
    M2C_FIELD(arg0, s16 *, 0x17C) = 0;
    M2C_FIELD(arg0, s16 *, 0x186) = 0;
    M2C_FIELD(arg0, s16 *, 0x188) = 0;
    M2C_FIELD(arg0, s16 *, 0x18A) = 0;
    M2C_FIELD(arg0, s16 *, 0x18C) = 0;
    M2C_FIELD(arg0, s16 *, 0x18E) = -1;
    M2C_FIELD(arg0, s16 *, 0x190) = -1;
    M2C_FIELD(arg0, s16 *, 0x192) = -1;
    M2C_FIELD(arg0, s16 *, 0x194) = -1;
    M2C_FIELD(arg0, s32 *, 0x198) = 0x3F800000;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0x3F800000;
    M2C_FIELD(arg0, s16 *, 0x168) = -1;
    func_0205cab8(arg0 + 0x5A0);
}
