/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0206a600();
void func_0206a514();
void func_02058174(void *arg0, s32 arg1) {
    s32 tmp_8;
    void *tmp_7;
    s32 tmp_6;
    void *tmp_5;
    s32 tmp_4;
    s32 tmp_3;
    s32 tmp_2;
    s32 tmp_1;
    s32 tmp_0;
    s32 temp_r1;
    s32 temp_r1_2;

    if (M2C_FIELD(arg0, u8 *, 0x328) != 0) {
        tmp_0   = M2C_FIELD(arg0, s32 *, 0x2A0);
        temp_r1 = *(s32 *) (M2C_FIELD(arg0, s32 *, 0x28C) + (tmp_0 * 4));
        if (temp_r1 != 0) {
            func_0206a600(arg0 + 0x22C, temp_r1);
        }
        tmp_1     = M2C_FIELD(arg0, s32 *, 0x2A0);
        temp_r1_2 = *(s32 *) (M2C_FIELD(arg0, s32 *, 0x29C) + (tmp_1 * 4));
        if (temp_r1_2 != 0) {
            func_0206a600(arg0 + 0x22C, temp_r1_2);
        }
        M2C_FIELD(arg0, s32 *, 0x2A0) = arg1;
        tmp_3                         = M2C_FIELD(arg0, s32 *, 0x28C);
        func_0206a514(arg0 + 0x22C, *(s32 *) (tmp_3 + (arg1 * 4)));
        tmp_6                      = M2C_FIELD(arg0, s32 *, 0x2A0);
        tmp_5                      = (void *) (*(s32 *) (M2C_FIELD(arg0, s32 *, 0x28C) + (tmp_6 * 4)));
        M2C_FIELD(tmp_5, s32 *, 4) = 0x1000;
        tmp_2                      = M2C_FIELD(arg0, s32 *, 0x2A0);
        tmp_4                      = M2C_FIELD(arg0, s32 *, 0x29C);
        func_0206a514(arg0 + 0x22C, *(s32 *) (tmp_4 + (tmp_2 * 4)));
        tmp_8                         = M2C_FIELD(arg0, s32 *, 0x2A0);
        tmp_7                         = (void *) (*(s32 *) (M2C_FIELD(arg0, s32 *, 0x29C) + (tmp_8 * 4)));
        M2C_FIELD(tmp_7, s32 *, 4)    = 0x1000;
        M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2A0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
}
