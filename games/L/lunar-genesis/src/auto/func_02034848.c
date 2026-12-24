/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02028a84(M2C_UNK *, u16, u8, u8, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK data_020b16f4;

void func_02034848(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xE0);
    func_02028a84(&data_020b16f4, M2C_FIELD(temp_r4, u16 *, 2), M2C_FIELD(temp_r4, u8 *, 4), M2C_FIELD(temp_r4, u8 *, 5),
                  (s32) M2C_FIELD(temp_r4, u8 *, 6), (s32) M2C_FIELD(temp_r4, u8 *, 7), (s32) M2C_FIELD(temp_r4, u8 *, 8),
                  (s32) M2C_FIELD(temp_r4, u8 *, 9), (s32) M2C_FIELD(temp_r4, u8 *, 0xA), (s32) M2C_FIELD(temp_r4, u8 *, 0xB));
    M2C_FIELD(arg0, void **, 0xE0) = (void *) (temp_r4 + 0xC);
}
