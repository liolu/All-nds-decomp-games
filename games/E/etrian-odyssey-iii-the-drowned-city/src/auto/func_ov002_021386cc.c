/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0208c694();                /* extern */
s32 func_0208ce54();                    /* extern */
M2C_UNK func_0209ef0c();                     /* extern */
s32 func_ov002_0213846c();               /* extern */
extern M2C_UNK data_ov002_021443e0;

s32 func_ov002_021386cc(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x184);
    temp_r1                      = (M2C_FIELD(arg0, s32 *, 0x24) | 8) & ~0x10000;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x188) >= temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x24)  = (s32) (temp_r1 & ~8);
        M2C_FIELD(arg0, s32 *, 0x188) = 0;
        return 0x34;
    }
    if (M2C_FIELD(arg0, s32 *, 0x180) == (*((M2C_UNK *) ((s8 *) &data_ov002_021443e0 + (temp_r2 * 4))) - 0xA)) {
        if (func_0208ce54(M2C_FIELD(arg0, s32 *, 0x50), 0) == 0) {
            func_0208c694(M2C_FIELD(arg0, s32 *, 0x50), 0);
            if (func_0208ce54(M2C_FIELD(arg0, s32 *, 0x50), 0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 0x2000);
            }
        }
        func_0208c694(M2C_FIELD(arg0, s32 *, 0x54), 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x180) ==
        (*((M2C_UNK *) ((s8 *) &data_ov002_021443e0 + (M2C_FIELD(arg0, s32 *, 0x184) * 4))) - 0x12)) {
        func_0209ef0c(0);
    }
    if (func_ov002_0213846c(arg0, M2C_FIELD(arg0, s32 *, 0x184)) == 1) {
        M2C_FIELD(arg0, s32 *, 0x188) = (s32) (M2C_FIELD(arg0, s32 *, 0x188) + M2C_FIELD(arg0, s32 *, 0x184));
    }
    return 0;
}
