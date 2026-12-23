/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207b898();                         /* extern */
M2C_UNK func_0207b9a8();                /* extern */
M2C_UNK func_0207bce0(); /* extern */
void *func_ov003_0213b830();                        /* extern */
extern M2C_UNK data_ov003_021657ec;
extern M2C_UNK data_ov003_02165800;
extern M2C_UNK data_ov003_02165814;
extern M2C_UNK data_ov003_02165828;
extern M2C_UNK data_ov003_02165834;
extern M2C_UNK func_ov003_0213c338;
extern M2C_UNK func_ov003_0213c468;
extern M2C_UNK func_ov003_0213c570;
extern M2C_UNK func_ov003_0213c68c;
extern M2C_UNK func_ov003_0213c6d8;
extern M2C_UNK func_ov003_0213c6ec;

void func_ov003_0213b840(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4                         = func_ov003_0213b830();
    temp_r0                         = func_0207b898(1);
    M2C_FIELD(temp_r4, s32 *, 0)    = temp_r0;
    M2C_FIELD(temp_r4, s32 *, 4)    = -1;
    M2C_FIELD(temp_r4, s32 *, 8)    = 0;
    M2C_FIELD(temp_r4, s32 *, 0xC)  = -0x87;
    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x14)  = 0;
    func_0207b9a8(temp_r0, 4);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 0), &data_ov003_021657ec, 0, NULL, &func_ov003_0213c338);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 0), &data_ov003_02165800, 1, NULL, &func_ov003_0213c468);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 0), &data_ov003_02165814, 2, NULL, &func_ov003_0213c570);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 0), &data_ov003_02165828, 3, &func_ov003_0213c68c, NULL);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 0), &data_ov003_02165834, 4, &func_ov003_0213c6d8, &func_ov003_0213c6ec);
}
