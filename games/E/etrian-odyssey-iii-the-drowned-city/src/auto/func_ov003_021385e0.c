/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_0201d1d0(); /* extern */
s32 func_0201d960();       /* extern */
void *func_02035bb0();                  /* extern */
void *func_02036060();                        /* extern */
M2C_UNK func_02036278(); /* extern */
M2C_UNK func_0206e9b4();                            /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
M2C_UNK func_ov003_021387f0();                /* extern */
M2C_UNK func_ov003_021392e8();                /* extern */
M2C_UNK func_ov003_0213951c();               /* extern */
extern M2C_UNK data_ov003_02165410;
extern M2C_UNK data_ov003_0216541c;
extern M2C_UNK data_ov003_02166aac;
extern M2C_UNK func_ov003_021387a0;
extern M2C_UNK func_ov003_02138a08;
extern M2C_UNK func_ov003_02138d78;

void func_ov003_021385e0(void) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0                              = func_02035bb0(0xD01F, 0x48);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov003_02138a08;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_ov003_021387a0;
    func_02036278(func_0201b55c(), temp_r0, 1, NULL);
    temp_r0_2                                   = func_02036060(temp_r0);
    M2C_FIELD(&data_ov003_02166aac, void **, 4) = temp_r0_2;
    M2C_FIELD(temp_r0_2, void **, 0)            = temp_r0;
    temp_r0_3                                   = func_02035bb0(0xD020, 0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0x74)      = &func_ov003_02138d78;
    M2C_FIELD(temp_r0_3, void **, 0x80)         = (void *) M2C_FIELD(&data_ov003_02166aac, void **, 4);
    M2C_FIELD(temp_r0_3, s32 *, 0x8C)           = func_ov000_01ff9b94(0x10);
    func_02036278(func_0201b55c(), temp_r0_3, 6, M2C_FIELD(temp_r0_2, void **, 0));
    M2C_FIELD(temp_r0_2, void **, 4) = temp_r0_3;
    func_ov003_021387f0(temp_r0_2);
    func_0206e9b4();
    M2C_FIELD(temp_r0_2, s32 *, 0xC)  = func_0201d960(4, 1, 1);
    M2C_FIELD(temp_r0_2, s32 *, 0x10) = func_0201d960(5, 3, 1);
    M2C_FIELD(temp_r0_2, s32 *, 8)    = func_0201d960(3, 1, 1);
    func_0201d1d0(M2C_FIELD(temp_r0_2, s32 *, 8), -1, 1, 0, &data_ov003_02165410);
    M2C_FIELD(temp_r0_2, s32 *, 0x14) = func_0201d960(3, 1, 1);
    func_0201d1d0(M2C_FIELD(temp_r0_2, s32 *, 0x14), -1, 1, 0, &data_ov003_0216541c);
    M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x38)  = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x34) = 0xA0;
    M2C_FIELD(temp_r0_2, s32 *, 0x30) = 0;
    func_ov003_021392e8(temp_r0_2);
    func_ov003_0213951c(1);
}
