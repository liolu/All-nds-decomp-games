#include "m2c.h"

s32 func_02004ef0();                             /* extern */
M2C_UNK func_02068b9c();           /* extern */
M2C_UNK func_02068c04();           /* extern */
M2C_UNK func_0207e6f8(); /* extern */
M2C_UNK func_0207e8a8(); /* extern */
M2C_UNK func_0207eb28();          /* extern */
void *func_0207eb80();   /* extern */
M2C_UNK func_020c3a44();               /* extern */
M2C_UNK func_020d0424();           /* extern */
extern M2C_UNK data_020fd898;

void func_020930f0(void *arg0) {
    s32 sp4[8];
    s32 var_ip;
    s32 temp_r1;
    void *temp_r4;
    void *temp_r0;
    u16 temp_r1_2;
    u16 temp_r0_2;

    if ((M2C_FIELD(arg0, s32 *, 0) == 0) && (M2C_FIELD(arg0, s32 *, 4) == 0)) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x218);
        if (temp_r1 != 0) {
            func_0207e8a8(&data_020fd898, 5, 0x100, arg0 + 8, temp_r1);
            func_0207e8a8(&data_020fd898, 5, 0x101, arg0 + 0x108, M2C_FIELD(arg0, s32 *, 0x218));
        } else {
            func_020d0424(sp4, arg0 + 8);
            func_0207e6f8(&data_020fd898, 5, 0x100, sp4);
            func_020d0424(sp4, arg0 + 0x108);
            func_0207e6f8(&data_020fd898, 5, 0x101, sp4);
        }
        temp_r4                       = func_0207eb80(&data_020fd898, 5, 0x100);
        temp_r0                       = func_0207eb80(&data_020fd898, 5, 0x101);
        M2C_FIELD(arg0, u16 *, 0x20E) = (u16) ((u32) M2C_FIELD(temp_r4, u32 *, 0x14) >> 1);
        M2C_FIELD(arg0, s32 *, 0)     = func_02004ef0(M2C_FIELD(arg0, u16 *, 0x20E) * 2);
        temp_r1_2                     = M2C_FIELD(arg0, u16 *, 0x212);
        if (temp_r1_2 == 1) {
            var_ip = 0;
            if ((s32) M2C_FIELD(arg0, u16 *, 0x20E) > 0) {
                do {
                    M2C_FIELD(arg0, u16 **, 0)[var_ip] = 0x7FFF;
                    var_ip += 1;
                } while (var_ip < (s32) M2C_FIELD(arg0, u16 *, 0x20E));
            }
        } else if (temp_r1_2 == 2) {
            func_020c3a44(M2C_FIELD(temp_r0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(temp_r4, u32 *, 0x14));
        } else {
            func_020c3a44(M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(temp_r4, u32 *, 0x14));
        }
        M2C_FIELD(arg0, s32 *, 4) = func_02004ef0(M2C_FIELD(arg0, u16 *, 0x20E) * 2);
        temp_r0_2                 = M2C_FIELD(arg0, u16 *, 0x212);
        if (temp_r0_2 == 0xA) {
            func_02068b9c(M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), 0x100);
        } else if (temp_r0_2 == 0xB) {
            func_02068c04(M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), 0x100);
        } else {
            func_020c3a44(M2C_FIELD(temp_r0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(temp_r0, u32 *, 0x14));
        }
        func_0207eb28(&data_020fd898, 5);
    }
}
