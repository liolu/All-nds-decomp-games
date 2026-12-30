#include "m2c.h"

s32 func_02004ed8();                             /* extern */
M2C_UNK func_02069034();           /* extern */
M2C_UNK func_0206909c();           /* extern */
M2C_UNK func_0207eb48(); /* extern */
M2C_UNK func_0207ecf8(); /* extern */
M2C_UNK func_0207ef78();          /* extern */
void *func_0207efd0();   /* extern */
M2C_UNK func_020c3d30();               /* extern */
M2C_UNK func_020d0710();           /* extern */
extern M2C_UNK data_020fdd98;

void func_020931bc(void *arg0) {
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
            func_0207ecf8(&data_020fdd98, 5, 0x100, arg0 + 8, temp_r1);
            func_0207ecf8(&data_020fdd98, 5, 0x101, arg0 + 0x108, M2C_FIELD(arg0, s32 *, 0x218));
        } else {
            func_020d0710(sp4, arg0 + 8);
            func_0207eb48(&data_020fdd98, 5, 0x100, sp4);
            func_020d0710(sp4, arg0 + 0x108);
            func_0207eb48(&data_020fdd98, 5, 0x101, sp4);
        }
        temp_r4                       = func_0207efd0(&data_020fdd98, 5, 0x100);
        temp_r0                       = func_0207efd0(&data_020fdd98, 5, 0x101);
        M2C_FIELD(arg0, u16 *, 0x20E) = (u16) ((u32) M2C_FIELD(temp_r4, u32 *, 0x14) >> 1);
        M2C_FIELD(arg0, s32 *, 0)     = func_02004ed8(M2C_FIELD(arg0, u16 *, 0x20E) * 2);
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
            func_020c3d30(M2C_FIELD(temp_r0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(temp_r4, u32 *, 0x14));
        } else {
            func_020c3d30(M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(temp_r4, u32 *, 0x14));
        }
        M2C_FIELD(arg0, s32 *, 4) = func_02004ed8(M2C_FIELD(arg0, u16 *, 0x20E) * 2);
        temp_r0_2                 = M2C_FIELD(arg0, u16 *, 0x212);
        if (temp_r0_2 == 0xA) {
            func_02069034(M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), 0x100);
        } else if (temp_r0_2 == 0xB) {
            func_0206909c(M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), 0x100);
        } else {
            func_020c3d30(M2C_FIELD(temp_r0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(temp_r0, u32 *, 0x14));
        }
        func_0207ef78(&data_020fdd98, 5);
    }
}
