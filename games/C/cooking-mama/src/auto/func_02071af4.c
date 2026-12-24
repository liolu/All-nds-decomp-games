/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
void func_0202bc6c();
extern s32 data_02113de4;
extern s32 data_02113de8;
extern M2C_UNK data_02113ebc;
extern M2C_UNK func_02071984;

void func_02071af4(void) {
    void *temp_r0;
    void *temp_r2;

    temp_r0                         = (void *) func_0202f368();
    temp_r2                         = M2C_FIELD(temp_r0, void **, 0x24);
    M2C_FIELD(temp_r0, s32 *, 0x1C) = func_0202b024(
        4, &data_02113ebc,
        *(s32 *) ((s8 *) data_02113de4 +
                  (M2C_FIELD((data_02113de8 + (M2C_FIELD((temp_r2 + (M2C_FIELD(temp_r2, s32 *, 0x44) * 4)), s32 *, 0x24) * 4)),
                             s32 *, 4) *
                   0x1C)),
        -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 6)   = 0x48;
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 8)   = 0x88;
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 0xA) = 1;
    func_0202bc6c(M2C_FIELD(temp_r0, s32 *, 0x1C), 0xF, 0xF);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_02071984;
}
