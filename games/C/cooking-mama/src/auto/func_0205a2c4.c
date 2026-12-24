/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
extern void *data_02111cf0;

void func_0205a2c4(void) {
    s32 temp_r2;
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    if (M2C_FIELD(data_02111cf0, u16 *, 0xC) * M2C_FIELD(temp_r0, s32 *, 0x30) <= 0x20) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0xC) =
            (s16) (((M2C_FIELD(data_02111cf0, u16 *, 0xC) * M2C_FIELD(temp_r0, s32 *, 0x30) * 0x555) / 24) + 0xAAA);
        return;
    }
    if (M2C_FIELD(data_02111cf0, u16 *, 0xC) * M2C_FIELD(temp_r0, s32 *, 0x30) < 0x38) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0xC) = 0x1000;
        return;
    }
    temp_r2 = M2C_FIELD(data_02111cf0, u16 *, 0xC) * M2C_FIELD(temp_r0, s32 *, 0x30) - 0x40;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0xC) = (s16) (0x1000 - ((temp_r2 * 0xAAA) / 24));
}
