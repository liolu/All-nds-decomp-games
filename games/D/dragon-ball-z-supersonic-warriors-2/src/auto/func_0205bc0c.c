/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02002430(u8);                          /* extern */
s32 func_02002440();                                /* extern */
M2C_UNK func_02004528();                            /* extern */
void *func_020087cc(M2C_UNK);                       /* extern */
M2C_UNK func_02008b38();                            /* extern */
s32 func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, void *, s32); /* extern */
s32 func_0205eb74();                                /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020d28a0;
extern M2C_UNK data_020d28b8;
extern u8 data_020d6220;
extern u8 data_020d6228;
extern s32 data_020d623c;
extern M2C_UNK func_0205ba60;
extern M2C_UNK func_0205ba84;
extern M2C_UNK func_0205bba8;
extern M2C_UNK func_0205bbe0;

void func_0205bc0c(void) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r0_2;

    if (data_020d6220 != 0xFF) {
        return;
    }
    temp_r5 = func_0205eb74();
    if (func_02002440() >= (s32) M2C_FIELD(((data_020d6228 * 0x34) + temp_r5), s32 *, 0x30)) {
        return;
    }
    temp_r0 = func_020087cc(4);
    if (temp_r0 == NULL) {
        func_020aaea0();
    }
    M2C_FIELD(temp_r0, s16 *, 0) = 1;
    M2C_FIELD(temp_r0, s16 *, 2) = 0;
    data_020d623c                = func_02008bdc(&data_020d28a0, 0, 0xFE, &func_0205bbe0, &func_0205bba8, temp_r0, 0);
    func_02008b38();
    temp_r0_2 = func_020087cc(8);
    if (temp_r0_2 == NULL) {
        func_020aaea0();
    }
    M2C_FIELD(temp_r0_2, s8 *, 0)  = (s8) M2C_FIELD(((data_020d6228 * 0x34) + temp_r5), s32 *, 0x30);
    M2C_FIELD(temp_r0_2, s8 *, 1)  = 0;
    M2C_FIELD(temp_r0_2, s8 *, 2)  = 0;
    M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
    func_02008bdc(&data_020d28b8, 0, 0xFA, &func_0205ba84, &func_0205ba60, temp_r0_2, data_020d623c);
    func_02008b38();
    func_02002430((u8) M2C_FIELD(((data_020d6228 * 0x34) + temp_r5), s32 *, 0x30));
    func_02004528();
}
