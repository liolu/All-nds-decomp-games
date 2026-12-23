/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_0201d1d0(); /* extern */
s32 func_0201d960();       /* extern */
s32 func_0202e130();                       /* extern */
void *func_02035bb0();                  /* extern */
void *func_02036060();                        /* extern */
M2C_UNK func_02036278(); /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
M2C_UNK func_ov003_0213951c();               /* extern */
M2C_UNK func_ov003_021649c4();                      /* extern */
M2C_UNK func_ov003_02164c1c();       /* extern */
extern M2C_UNK data_ov003_02166a60;
extern M2C_UNK data_ov003_02166a7c;
extern void *data_ov003_02166bd4;
extern M2C_UNK func_ov003_02164e20;
extern M2C_UNK func_ov003_02164ec0;
extern M2C_UNK func_ov003_02164efc;

void func_ov003_02164f58(M2C_UNK arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0                              = func_02035bb0(0xD01F, 0x40);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov003_02164e20;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_ov003_02164efc;
    func_02036278(func_0201b55c(), temp_r0, 2, NULL);
    temp_r0_2                              = func_02036060(temp_r0);
    data_ov003_02166bd4                    = temp_r0_2;
    M2C_FIELD(temp_r0_2, void **, 0)       = temp_r0;
    temp_r0_3                              = func_02035bb0(0xD020, 0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0x74) = &func_ov003_02164ec0;
    M2C_FIELD(temp_r0_3, s32 *, 0x8C)      = func_ov000_01ff9b94(0x10);
    func_02036278(func_0201b55c(), temp_r0_3, 6, M2C_FIELD(temp_r0_2, void **, 0));
    func_ov003_021649c4();
    M2C_FIELD(temp_r0_2, s32 *, 0x14) = func_0202e130(&data_ov003_02166a60);
    M2C_FIELD(temp_r0_2, s32 *, 4)    = func_0201d960(4, 1, 1);
    M2C_FIELD(temp_r0_2, s32 *, 8)    = func_0201d960(4, 1, 1);
    M2C_FIELD(temp_r0_2, s32 *, 0xC)  = func_0201d960(5, 3, 1);
    M2C_FIELD(temp_r0_2, s32 *, 0x10) = func_0201d960(4, 1, 1);
    func_0201d1d0(M2C_FIELD(temp_r0_2, s32 *, 0x10), -1, 1, 0, &data_ov003_02166a7c);
    func_ov003_02164c1c(temp_r0_2, arg0);
    func_ov003_0213951c(2);
    M2C_FIELD(temp_r0_2, s16 *, 0x3A) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x30) = 0xA0;
    M2C_FIELD(temp_r0_2, s8 *, 0x3C)  = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x34) = 1;
    M2C_FIELD(temp_r0_2, s16 *, 0x38) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x18) = 1;
}
