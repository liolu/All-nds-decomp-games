/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020588b4();                /* extern */
M2C_UNK func_020bff84();                /* extern */
extern void *data_021090d0;
extern s32 data_02109ebc;

void func_020b1520(void *arg0) {
    s32 temp_r2;
    void *temp_r0;

    temp_r2                                                                         = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x688), s16 *, 0x100) = (s16) temp_r2;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x688), s32 *, 0x190) = temp_r2;
    temp_r0                                                                         = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0xC4)(temp_r0, 0x66);
    func_020588b4(M2C_FIELD(arg0, s32 *, 4), 0x3A);
    M2C_FIELD(M2C_FIELD(data_021090d0, void **, 0x688), s32 *, 0x184) = 1;
    func_020bff84(data_02109ebc + 0x394, 0);
}
