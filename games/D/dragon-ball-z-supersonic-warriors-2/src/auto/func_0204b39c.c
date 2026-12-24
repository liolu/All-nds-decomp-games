/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_02007bc8(s32, void *);                 /* extern */
M2C_UNK func_02008198(M2C_UNK);                     /* extern */
void *func_020087cc();                              /* extern */
void *func_02008808(M2C_UNK);                       /* extern */
M2C_UNK func_02008b38();                            /* extern */
M2C_UNK func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, void *, s32); /* extern */
M2C_UNK func_0200baac(M2C_UNK, void *, s32, M2C_UNK); /* extern */
s32 func_0200bb14(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0200bd74(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020aaea0();                            /* extern */
M2C_UNK func_020ab71c(void *, void *, M2C_UNK);     /* extern */
extern M2C_UNK data_020d2480;
extern M2C_UNK func_0204b194;
extern M2C_UNK func_0204b2e8;

void func_0204b39c(void) {
    u16 temp_r0_3;
    u32 var_r2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    temp_r0 = func_02008808(0x4C);
    if (temp_r0 == NULL) {
        func_020aaea0();
    }
    func_02008198(0x30C);
    temp_r0_2 = func_020087cc();
    if (temp_r0_2 == NULL) {
        func_020aaea0();
    }
    func_02007bc8(0x30C, temp_r0_2);
    M2C_FIELD(temp_r0, s32 *, 8) = func_0200bd74(temp_r0_2, 1, 2, 2);
    func_02007bc8(0x315, temp_r0 + 0xC);
    func_020ab71c(temp_r0 + 0xC, temp_r0 + 0x2C, 0x20);
    var_r2 = 0;
    do {
        temp_r1   = temp_r0 + (var_r2 * 2);
        temp_r0_3 = M2C_FIELD(temp_r1, u16 *, 0x18);
        var_r2 += 1;
        M2C_FIELD(temp_r1, u16 *, 0x32) = temp_r0_3;
        M2C_FIELD(temp_r1, u16 *, 0x38) = (u16) M2C_FIELD(temp_r1, u16 *, 0x12);
    } while (var_r2 < 3U);
    func_0200baac(1, temp_r0 + 0xC, func_0200bb14(1, 2), 0x20);
    func_0200baac(1, temp_r0 + 0xC, func_0200bb14(1, 3), 0x20);
    func_02008bdc(&data_020d2480, 0, 0xF8, &func_0204b2e8, &func_0204b194, temp_r0, 0);
    func_02008b38();
}
