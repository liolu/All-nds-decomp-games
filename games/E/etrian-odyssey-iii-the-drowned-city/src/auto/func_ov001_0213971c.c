/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204029c();                        /* extern */
void *func_0204a6e8();                              /* extern */
s32 func_0204a7a0();                 /* extern */
M2C_UNK func_0204a7c4();             /* extern */
M2C_UNK func_ov001_0213c934();       /* extern */
M2C_UNK func_ov001_02143550(); /* extern */

s32 func_ov001_0213971c(void *arg0) {
    void *temp_r1;
    void *temp_r5;
    void *temp_r6;
    void *temp_r7;

    temp_r6                           = func_0204a6e8();
    temp_r5                           = func_0204029c(M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 1));
    M2C_FIELD(temp_r6, s16 *, 0x1E20) = 0;
    M2C_FIELD(temp_r6, s16 *, 0x1E22) = 1;
    if (func_0204a7a0(temp_r6 + 0x1E10, 0x80000) == 0) {
        M2C_FIELD(temp_r6, s32 *, 0x37EC) = 0;
        M2C_FIELD(temp_r6, s32 *, 0x37F4) = 0;
    } else {
        func_0204a7c4(temp_r6 + 0x1E10, 0x80000);
    }
    if (M2C_FIELD(temp_r5, u16 *, 0x2BC) & 4) {
        M2C_FIELD(temp_r6, s32 *, 0x37F8) = 0;
    }
    temp_r1 = M2C_FIELD(temp_r5, void **, 0x740);
    temp_r7 = func_0204029c(M2C_FIELD(temp_r1, u8 *, 2), M2C_FIELD(temp_r1, u8 *, 3));
    if (temp_r5 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r5, s16 *, 0x138) = 0;
    M2C_FIELD(temp_r5, s16 *, 0x13A) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x120) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x124) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x140) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x13C) = 0;
    func_0204a7c4(temp_r6 + 0x1E10, 0x04000000);
    func_ov001_02143550(temp_r5, temp_r7, 0, 0, 0, 0, 0, 0);
    func_ov001_0213c934(temp_r5, 0);
    return 1;
}
