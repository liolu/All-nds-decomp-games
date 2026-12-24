/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
void func_0205df14();
s32 func_0205607c();
void func_ov118_02236068();
extern M2C_UNK data_0217be40;

void func_ov118_02235e64(void *arg0) {
    s32 sp14[2];
    void *temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x68);
    if (M2C_FIELD(temp_r4, s32 *, 0x3DC) != 0) {
        func_0200fa14(&data_0217be40, 0x1BB, 0x7F, 2, 2, 0, 0x3F, 0, 0);
        if (M2C_FIELD(temp_r4, M2C_UNK(**)(M2C_UNK *), 0x3B0) != 0) {
            func_0205df14(sp14, 0, temp_r4);
            M2C_FIELD(temp_r4, M2C_UNK(**)(M2C_UNK *), 0x3B0)(sp14);
        }
    } else {
        func_0200fa14(&data_0217be40, 0x142, 0x7F, 2, 2, 0, 0x3F, 0, 0);
        func_0200fa14(&data_0217be40, 0x1B5, 0x7F, 2, 2, 0, 0x3F, 0, 0);
        if (func_0205607c(temp_r4 + 0x200) != 0) {
            temp_r0                        = (void *) func_0205607c(temp_r4 + 0x200);
            M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (0x24 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3));
        }
        func_ov118_02236068(temp_r4);
    }
}
