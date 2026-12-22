#include "m2c.h"

M2C_UNK func_020031a8();     /* extern */
M2C_UNK func_02018688();           /* extern */
s32 func_0205e8dc();                                /* extern */
M2C_UNK func_02067c04();                /* extern */
M2C_UNK func_02067c30();                     /* extern */
M2C_UNK func_02067c4c();   /* extern */
M2C_UNK func_02067cc0();                            /* extern */
M2C_UNK func_02067d0c();                            /* extern */
M2C_UNK func_02067fd8();                            /* extern */
M2C_UNK func_02068000();                            /* extern */
M2C_UNK func_02068014();                            /* extern */
M2C_UNK func_02068064();                            /* extern */
M2C_UNK func_02068078();                            /* extern */
M2C_UNK func_0206808c();                            /* extern */
M2C_UNK func_020680b0();                            /* extern */
M2C_UNK func_020680d4();                            /* extern */
M2C_UNK func_020680e8();                            /* extern */
M2C_UNK func_02068518();                         /* extern */
M2C_UNK func_0206ed9c();                     /* extern */
M2C_UNK func_0206f420();       /* extern */
extern M2C_UNK data_020a5e6c;

void func_0200aa98(void) {
    s32 temp_r0;

    func_02067d0c();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_0206ed9c(3);
    func_020680e8();
    func_020680d4();
    func_020680b0();
    func_0206808c();
    func_02068078();
    func_02068064();
    func_02068014();
    func_02068000();
    func_02067fd8();
    func_02068518(0x1FF);
    func_0206f420(0, 0x06800000, 0xA4000);
    func_0206f420(0xC0, 0x07000000, 0x400);
    func_0206f420(0, 0x05000000, 0x400);
    func_0206f420(0xC0, 0x07000400, 0x400);
    func_0206f420(0, 0x05000400, 0x400);
    temp_r0 = func_0205e8dc();
    func_020031a8(temp_r0, &data_020a5e6c, 0xC000);
    func_02018688(0x06806000, 0xC000, temp_r0);
    func_02067c4c(2, 0, 0);
    func_02067c30(0);
    func_02067c04(0x0400006C, 0);
    func_02067c04(0x0400106C, 0);
    func_02067cc0();
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 | 0x10000);
}
