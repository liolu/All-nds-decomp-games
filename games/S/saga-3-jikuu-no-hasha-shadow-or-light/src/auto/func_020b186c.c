/* compiler: dsi/1.6sp1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                      /* extern */
M2C_UNK func_02024e08();                         /* extern */
M2C_UNK func_020251f8();                         /* extern */
M2C_UNK func_020b1fa4();                    /* extern */
extern M2C_UNK data_021489a0;

void func_020b186c(void) {
    s32 var_r4;
    void *temp_r0;
    void *temp_r5;

    if (((u32) (M2C_FIELD(&data_021489a0, u8 *, 4) << 0x1F) >> 0x1F) == 1) {
        var_r4 = 0;
        do {
            func_020b1fa4(var_r4, 0);
            if (((u32) (M2C_FIELD(&data_021489a0, u8 *, 4) << 0x1F) >> 0x1F) != 0) {
                temp_r5 = (M2C_UNK *) ((s8 *) &data_021489a0 + (var_r4 * 4));
                temp_r0 = M2C_FIELD(temp_r5, void **, 8);
                if (temp_r0 != NULL) {
                    func_02024e08(temp_r0 + 4);
                    func_020251f8(M2C_FIELD(M2C_FIELD(temp_r5, void **, 8), s32 *, 0));
                    M2C_FIELD(M2C_FIELD(temp_r5, void **, 8), s32 *, 0) = 0;
                    func_01ffa1e4(M2C_FIELD(M2C_FIELD(temp_r5, void **, 8), void **, 0xA4));
                    M2C_FIELD(M2C_FIELD(temp_r5, void **, 8), void **, 0xA4) = NULL;
                    func_01ffa1e4(M2C_FIELD(temp_r5, void **, 8));
                    M2C_FIELD(temp_r5, void **, 8) = NULL;
                }
            }
            var_r4 += 1;
        } while (var_r4 < 3);
        M2C_FIELD(&data_021489a0, u8 *, 4) = (u8) (M2C_FIELD(&data_021489a0, u8 *, 4) & ~1);
        M2C_FIELD(&data_021489a0, u8 *, 4) = (u8) (M2C_FIELD(&data_021489a0, u8 *, 4) & ~2);
    }
}
