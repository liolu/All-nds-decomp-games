/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204e000();                     /* extern */
M2C_UNK func_0204ffc0();                     /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_0206930c(); /* extern */
M2C_UNK func_020693d8(); /* extern */
M2C_UNK func_02069488();                      /* extern */
extern M2C_UNK data_020d49d0;
extern M2C_UNK data_020d49ec;
extern M2C_UNK data_020d4a08;
extern M2C_UNK data_020d4a38;
extern M2C_UNK data_020d4a68;
extern M2C_UNK data_020d4a84;
extern M2C_UNK data_020d4aa0;
extern M2C_UNK data_020d4abc;
extern M2C_UNK data_020d4ad8;
extern M2C_UNK data_020d4b04;
extern M2C_UNK data_020d4b30;
extern M2C_UNK data_020d4b4c;
extern s32 data_020dd9cc;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004504;
extern M2C_UNK func_02004610;
extern M2C_UNK func_02004670;

void func_02081268(void *arg0) {
    func_0204ffc0(0);
    func_0204e000(3);
    func_02067760(&data_020d49d0, &func_02004504, 0, 0, 0);
    func_02067760(&data_020d49ec, &func_02004670, 0, 0, 0);
    func_02067760(&data_020d4a08, &func_02004504, 0, 0x6C00, 0x1400);
    func_02067760(&data_020d4a38, &func_02004670, 0x40, 0x40, 0x20);
    func_02067760(&data_020d4a68, &func_020044ac, 0, 0, 0);
    func_02067760(&data_020d4a84, &func_02004610, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 0, 0, &data_020d4aa0, &data_020d4abc);
    func_020693d8(arg0, 0, 1, &data_020d4ad8, &data_020d4b04);
    func_0206930c(arg0, 0, 1, 0x360);
    func_020693d8(arg0, 1, 0, &data_020d4b30, &data_020d4b4c);
    *(s16 *) 0x05000000           = 0x7FFF;
    *(s16 *) 0x05000400           = 0x7FFF;
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D0) = (s32) data_020dd9cc;
    *(s32 *) 0x04000000           = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1000;
    *(s32 *) 0x04001000           = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1000;
}
