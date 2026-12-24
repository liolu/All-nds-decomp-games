/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
extern s32 data_0210e058;
extern M2C_UNK data_0210e0b4;
extern M2C_UNK data_0210e204;
extern M2C_UNK func_0204054c;

void func_0204072c(void) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r2;
    s32 temp_r0_3;
    s32 temp_r4;

    temp_r4 = func_0202f368();
    temp_r2 = M2C_FIELD(M2C_FIELD(&data_0210e0b4, void **, 0x48), s16 *, 6);
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_0210e0b4, void **, 0x68), s16 *, 6);
    if ((s32) temp_r0 > (s32) temp_r2) {
        M2C_FIELD(M2C_FIELD(&data_0210e0b4, void **, 0x68), s16 *, 6) = (s16) (temp_r0 - 5);
    } else {
        M2C_FIELD(M2C_FIELD(&data_0210e0b4, void **, 0x68), s16 *, 6) = temp_r2;
    }
    temp_r0_2 = M2C_FIELD(temp_r4, s16 *, 0x28);
    M2C_FIELD(M2C_FIELD(&data_0210e0b4, void **, 0x68), s16 *, 8) =
        (s16) (M2C_FIELD(M2C_FIELD(&data_0210e0b4, void **, 0x68), s16 *, 8) + ((((s32) temp_r0_2 / 2)) - 0xA));
    M2C_FIELD(temp_r4, s16 *, 0x28) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x28) + 1);
    if ((s32) M2C_FIELD(M2C_FIELD(&data_0210e0b4, void **, 0x68), s16 *, 8) < 0x31) {
        return;
    }
    if (data_0210e058 == 0) {
        temp_r0_3                           = func_0202b024(1, &data_0210e204, -1, 5, 0);
        M2C_FIELD(&data_0210e0b4, s32 *, 0) = temp_r0_3;
        func_0202b014(temp_r0_3, 0x59, 0x36, 1);
    }
    M2C_FIELD(temp_r4, s16 *, 0x28)   = 0;
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_0204054c;
}
