#include "m2c.h"

M2C_UNK func_020023ec();                            /* extern */
M2C_UNK func_02002414();                            /* extern */
M2C_UNK func_0200243c();                            /* extern */
M2C_UNK func_02002450();                            /* extern */
M2C_UNK func_02002464();                            /* extern */
M2C_UNK func_02002478();                            /* extern */
M2C_UNK func_0200248c();                            /* extern */
M2C_UNK func_020024a0();                            /* extern */
M2C_UNK func_020024c4();                            /* extern */
M2C_UNK func_020024e8();                            /* extern */
M2C_UNK func_020024fc();                            /* extern */
M2C_UNK func_020027a4(s32);                         /* extern */
M2C_UNK func_0200757c(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_02017bc4();                            /* extern */
M2C_UNK func_02017bec(M2C_UNK);                     /* extern */
M2C_UNK func_02019bf8();                            /* extern */
extern M2C_UNK data_020e8570;

void func_0201584c(void) {
    func_020024fc();
    func_020024e8();
    func_02002450();
    func_0200243c();
    func_020024c4();
    func_020024a0();
    func_02002414();
    func_020023ec();
    func_0200248c();
    func_02002478();
    func_020027a4(0x1FF);
    func_0200757c(0, 0x06800000, 0xA4000);
    func_02002464();
    func_0200757c(0xC0, 0x07000000, 0x400);
    func_0200757c(0, 0x05000000, 0x400);
    func_0200757c(0xC0, 0x07000400, 0x400);
    func_0200757c(0, 0x05000400, 0x400);
    M2C_FIELD(&data_020e8570, s32 *, 4)    = 0;
    M2C_FIELD(&data_020e8570, s32 *, 0x20) = 1;
    M2C_FIELD(&data_020e8570, s8 *, 0x30)  = 0;
    M2C_FIELD(&data_020e8570, s16 *, 0x28) = 0;
    M2C_FIELD(&data_020e8570, s16 *, 0x2A) = 0;
    M2C_FIELD(&data_020e8570, s32 *, 0x38) = 0;
    M2C_FIELD(&data_020e8570, s32 *, 0x2C) = 1;
    M2C_FIELD(&data_020e8570, s8 *, 0x31)  = 0;
    M2C_FIELD(&data_020e8570, s32 *, 0x34) = 0;
    func_02019bf8();
    func_0201748c();
    func_02017bc4();
    func_02017bec(0);
}
