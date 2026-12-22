/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202461c(); /* extern */

void func_02009a28(void *arg0) {
    void *temp_r0;
    void *temp_r3;

    M2C_FIELD(arg0, u32 *, 0x128) = (u32) (M2C_FIELD(arg0, u32 *, 0x128) + 1);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x128) <= 0x64U) {
        return;
    }
    M2C_FIELD(arg0, u32 *, 0x128) = 0U;
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), s32 *, 0xA0) & 0x40)) {
        func_0202461c(0x20, 0, 0x7F, 0);
    }
    temp_r3                         = M2C_FIELD(arg0, void **, 0xC8);
    M2C_FIELD(temp_r3, s32 *, 0xA0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xA0) | 0x40);
    temp_r0                         = M2C_FIELD(arg0, void **, 0xC8);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, M2C_UNK, M2C_UNK), 0x70)(temp_r0, 1, 1);
}
