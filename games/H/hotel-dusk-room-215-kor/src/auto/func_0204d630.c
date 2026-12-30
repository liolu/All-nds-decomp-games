#include "m2c.h"

M2C_UNK func_0205b3e4(); /* extern */
M2C_UNK func_0205d410();                      /* extern */
M2C_UNK func_02086f90();                         /* extern */
M2C_UNK func_02092478();                         /* extern */
extern M2C_UNK data_020fe3f8;

void func_0204d630(void *arg0) {
    func_02086f90(arg0 + 0x1BC);
    func_02086f90(arg0 + 0x2EC);
    func_02092478(arg0 + 0x8A4);
    func_02092478(arg0 + 0xBE4);
    func_0205b3e4(&data_020fe3f8, 0, 0);
    func_0205b3e4(&data_020fe3f8, 1, 0);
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
    func_0205d410(arg0 + 0x5A0);
}
