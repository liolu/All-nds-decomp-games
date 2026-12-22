/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_020510f0();                    /* extern */
M2C_UNK func_0206e6e0();                /* extern */
void *func_0206eef8();                      /* extern */
M2C_UNK func_020733d0();                      /* extern */
M2C_UNK func_0207380c(); /* extern */
extern M2C_UNK data_020e82bc;
extern M2C_UNK data_020e8398;

void func_020735f0(void *arg0) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_0206eef8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x84));
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r1 == 0x17) {
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
            func_0207380c(arg0, &data_020e8398, 3, 0xA, 0x41400000);
            M2C_FIELD(arg0, s32 *, 0x3C) = 0x18;
            func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 0x3F);
        }
        func_020733d0(arg0);
        return;
    }
    if (temp_r1 == 0x18) {
        if ((s32) M2C_FIELD(temp_r0, s32 *, 0x60) <= 0) {
            return;
        }
        func_0207380c(arg0, &data_020e82bc, 0, 0xA, func_020510f0(0x41400000, 0x41700000));
        M2C_FIELD(arg0, s32 *, 0x3C) = 0x19;
        return;
    }
    func_020733d0(arg0);
}
