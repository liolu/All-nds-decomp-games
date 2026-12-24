#include "m2c.h"

M2C_UNK func_02005f48();          /* extern */
M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_0204c924();                   /* extern */
M2C_UNK func_02089ed4();      /* extern */
M2C_UNK func_0209a4e4(); /* extern */
M2C_UNK func_0209a500();           /* extern */
M2C_UNK func_0209a9a4();                      /* extern */
M2C_UNK func_0209ab58();                      /* extern */
extern M2C_UNK data_020f55a4;
extern M2C_UNK data_020f5790;
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_02101b44;

void func_020654f0(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x66);
    if ((s32) temp_r1 >= 0) {
        func_02089ed4(&data_02101b44, 1, (u8) temp_r1);
        M2C_FIELD(arg0, s16 *, 0x66) = -1;
    }
    func_0204c924(&data_020ff87c);
    func_0209ab58(arg0 + 0x3C);
    func_02005f48(&data_020fd994, 0);
    func_02007944(&data_020fda08);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209a500(arg0 + 4, &data_020f5790);
    func_0209a4e4(arg0 + 4, &data_020f55a4, 0xF, 5);
    func_0209ab58(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209ab58(arg0 + 4);
    func_0209a9a4(arg0 + 4);
}
