#include "m2c.h"

void func_0205d090();
void func_0205cbb0(void *arg0) {
    s16 temp_ip;
    s16 temp_r1;
    s16 temp_r3;
    s32 temp_r1_2;
    u16 temp_r2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x1A);
    switch (temp_r1) {
        case 1:
            temp_r3   = M2C_FIELD(arg0, s16 *, 2);
            temp_ip   = M2C_FIELD(arg0, s16 *, 0x1C);
            temp_r1_2 = temp_r3 * 0x1C;
            if (((s32) temp_ip > temp_r1_2) && ((s32) temp_ip < 0xC0)) {
                return;
            }
            if (((s32) temp_ip <= temp_r1_2) && (((struct {
                                                     u8 p[6];
                                                     u16 v[1];
                                                 } *) (arg0))
                                                     ->v[temp_r3] != 0xFFFF)) {
                M2C_FIELD(arg0, s16 *, 0x1A) = 2;
                M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (M2C_FIELD(arg0, s16 *, 2) * 0x1C);
                M2C_FIELD(arg0, s16 *, 0x1E) = 6;
                return;
            }
            if (((struct {
                    u8 p[6];
                    u16 v[1];
                } *) (arg0))
                    ->v[temp_r3] != 0xFFFF) {
                return;
            }
            if ((s32) temp_ip < -0x20) {
                M2C_FIELD(arg0, s16 *, 0x1A) = 3;
            }
            return;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x1E) = 0;
            M2C_FIELD(arg0, s16 *, 0x1A) = 3;
            return;
        case 3:
            M2C_FIELD(arg0, s16 *, 0x1A) = 0;
            temp_r2                      = ((struct {
                          u8 p[6];
                          u16 v[1];
                      } *) (arg0))
                          ->v[M2C_FIELD(arg0, s16 *, 2)];
            if (temp_r2 == 0xFFFF) {
                return;
            }
            func_0205d090(arg0, 1, temp_r2);
            return;
        case 0:
            return;
    }
}
