#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_0203357c();        /* extern */
M2C_UNK func_0203375c();        /* extern */
M2C_UNK func_020340fc();        /* extern */
M2C_UNK func_02034920();        /* extern */
M2C_UNK func_0203508c();                 /* extern */
M2C_UNK func_02035fc0();            /* extern */
M2C_UNK func_ov002_021b89b8();           /* extern */
s32 func_ov002_021b89e4();                    /* extern */
M2C_UNK func_ov002_021b8a0c();                /* extern */
M2C_UNK func_ov002_021bbf90();                /* extern */
void *func_ov002_021bd518();                     /* extern */
s32 func_ov002_021bd5c0();         /* extern */
M2C_UNK func_ov002_021bd8d4();                      /* extern */
extern void *data_020f57c0;

void func_ov002_021bbd4c(void *arg0) {
    s32 var_r4;
    s8 temp_r0_2;
    void *temp_r0;
    void *temp_r4;

    func_02035fc0(0xE4, 1);
    temp_r4 = data_020f57c0;
    func_0203375c(temp_r4, 0x336, 5);
    temp_r0 = func_ov002_021bd518(M2C_FIELD(arg0, s32 *, 0x60));
    func_0203508c(temp_r4, M2C_FIELD(temp_r4, s32 *, 0x64) - M2C_FIELD(temp_r0, s32 *, 0x18));
    func_02034920(data_020f57c0, 0, M2C_FIELD(temp_r0, s32 *, 0x18));
    temp_r0_2 = M2C_FIELD(temp_r0, s8 *, 0x16);
    switch (temp_r0_2) {
        default:
            break;
        case 0:
            func_0203357c(temp_r4, 6, 1);
            func_0203357c(temp_r4, 0x251, 0);
            func_0203357c(temp_r4, 0x255, 0);
            break;
        case 1:
            func_0203357c(temp_r4, 7, 1);
            func_0203357c(temp_r4, 0x254, 0);
            func_0203357c(temp_r4, 0x258, 0);
            break;
        case 2:
            func_0203357c(temp_r4, 9, 1);
            func_0203357c(temp_r4, 0x252, 0);
            func_0203357c(temp_r4, 0x256, 0);
            break;
        case 3:
            func_0203357c(temp_r4, 8, 1);
            func_0203357c(temp_r4, 0x253, 0);
            func_0203357c(temp_r4, 0x257, 0);
            break;
        case 4:
            func_0203357c(temp_r4, 0xA, 1);
            func_020340fc(temp_r4, 0x137, 1);
            func_020340fc(temp_r4, 0xE9, 1);
            break;
        case 5:
            func_0203357c(temp_r4, 0xD, 1);
            break;
        case 6:
            func_0203357c(temp_r4, 0xE, 1);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    func_ov002_021bbf90(arg0);
    func_ov002_021b8a0c(arg0);
    func_ov002_021bd8d4();
    if (M2C_FIELD(arg0, u8 *, 0x66) != 0) {
        var_r4 = func_02029168(0x24);
        if (var_r4 != 0) {
            var_r4 = func_ov002_021bd5c0(var_r4, 6, func_ov002_021b89e4(arg0));
        }
    } else {
        var_r4 = 0;
    }
    func_ov002_021b89b8(arg0, var_r4);
}
