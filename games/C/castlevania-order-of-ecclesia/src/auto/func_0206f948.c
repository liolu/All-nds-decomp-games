#include "m2c.h"

M2C_UNK func_02028d84();           /* extern */
M2C_UNK func_02030738();                      /* extern */
void *func_0206a748();                        /* extern */
s32 func_0206f614();                          /* extern */
M2C_UNK func_0206f910();                      /* extern */
extern M2C_UNK func_0206f8b4;

void func_0206f948(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x124);
    if (M2C_FIELD(func_0206a748(M2C_FIELD(arg0, u8 *, 0x12C), M2C_FIELD(arg0, u8 *, 0x12D)), s16 *, 0x16) & 1) {
        M2C_FIELD(temp_r4, s32 *, 0xDC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xDC) | 0x80000);
    }
    M2C_FIELD(temp_r4, s32 *, 0xD0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xD0) | 0x8000);
    func_0206f910(arg0);
    func_02028d84(arg0, &func_0206f8b4);
    if (func_0206f614(arg0) == 0) {
        return;
    }
    func_02030738(temp_r4);
}
