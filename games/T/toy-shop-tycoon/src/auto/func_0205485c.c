/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0206a600();
void func_0206a514();
void func_0205485c(void *arg0, s8 arg1) {
    s32 tmp_5;
    s32 tmp_4;
    s32 tmp_3;
    s32 tmp_2;
    s32 tmp_1;
    s32 tmp_0;
    s8 temp_r2;
    s8 temp_r2_2;
    void *temp_r1;
    void *temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, void **, 0x12C);
    if (M2C_FIELD(temp_r1, u8 *, 5) != 0) {
        temp_r2 = M2C_FIELD(arg0, s8 *, 0xED);
        if ((s32) temp_r2 >= 0) {
            tmp_4 = M2C_FIELD(temp_r1, s32 *, 0x43C);
            func_0206a600(arg0 + 0x80, *(s32 *) (tmp_4 + (temp_r2 * 4)));
            tmp_0 = M2C_FIELD(arg0, s8 *, 0xED);
            tmp_1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x12C), s32 *, 0x44C);
            func_0206a600(arg0 + 0x80, *(s32 *) (tmp_1 + (tmp_0 * 4)));
        }
    }
    M2C_FIELD(arg0, s8 *, 0xED) = arg1;
    temp_r1_2                   = M2C_FIELD(arg0, void **, 0x12C);
    if (M2C_FIELD(temp_r1_2, u8 *, 5) == 0) {
        return;
    }
    temp_r2_2 = M2C_FIELD(arg0, s8 *, 0xED);
    if ((s32) temp_r2_2 < 0) {
        return;
    }
    tmp_5 = M2C_FIELD(temp_r1_2, s32 *, 0x43C);
    func_0206a514(arg0 + 0x80, *(s32 *) (tmp_5 + (temp_r2_2 * 4)));
    tmp_2 = M2C_FIELD(arg0, s8 *, 0xED);
    tmp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x12C), s32 *, 0x44C);
    func_0206a514(arg0 + 0x80, *(s32 *) (tmp_3 + (tmp_2 * 4)));
}
