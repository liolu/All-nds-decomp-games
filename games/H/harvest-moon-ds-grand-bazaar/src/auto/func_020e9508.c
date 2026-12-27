#include "m2c.h"

M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
s32 func_020e946c();                             /* extern */
extern M2C_UNK data_02151f84;
extern M2C_UNK data_0227e344;

void func_020e9508(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r1;
    u16 temp_r2;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020e8b7c();
        func_020e8b00(9);
        return;
    }
    if (M2C_FIELD(&data_0227e344, M2C_UNK(**)(M2C_UNK, M2C_UNK *, u16, u16), 0) != NULL) {
        M2C_FIELD(&data_0227e344, M2C_UNK(**)(M2C_UNK, M2C_UNK *, u16, u16),
                  0)(0x08000000, &data_02151f84, M2C_FIELD(arg0, u16 *, 8), M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r2 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    temp_r1 = M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), u16 *, 0x5E);
    if ((u32) temp_r1 > (u32) temp_r2) {
        M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), u16 *, 0x5E) = temp_r2;
        M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), u16 *, 0x60) = (u16) (1 << (temp_ip - 1));
    } else if (temp_r1 == temp_r2) {
        M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), u16 *, 0x60) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), u16 *, 0x60) | (1 << (temp_ip - 1)));
    }
    temp_r0 = func_020e946c((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        func_020e8b00(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    func_020e8b00(9);
}
