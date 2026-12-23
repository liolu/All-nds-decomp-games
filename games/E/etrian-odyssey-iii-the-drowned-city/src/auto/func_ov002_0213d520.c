/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035c14();                  /* extern */
void *func_02036060();                        /* extern */
M2C_UNK func_02036278(); /* extern */
extern void *data_ov002_02147c3c;
extern M2C_UNK func_ov002_0213d35c;
extern M2C_UNK func_ov002_0213d370;
extern M2C_UNK func_ov002_0213d448;

void func_ov002_0213d520(void) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    if (data_ov002_02147c3c != NULL) {
        return;
    }
    temp_r0                              = func_02035c14(0x1020, 0x14);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov002_0213d370;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_ov002_0213d35c;
    func_02036278(func_0201b55c(), temp_r0, 2, NULL);
    temp_r0_2                              = func_02036060(temp_r0);
    data_ov002_02147c3c                    = temp_r0_2;
    M2C_FIELD(temp_r0_2, void **, 0)       = temp_r0;
    temp_r0_3                              = func_02035c14(0x1021, 0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0x74) = &func_ov002_0213d448;
    M2C_FIELD(temp_r0_3, s32 *, 0x8C)      = 0x3D;
    func_02036278(func_0201b55c(), temp_r0_3, 6, M2C_FIELD(temp_r0_2, void **, 0));
    M2C_FIELD(temp_r0_2, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 8)     = 0;
    M2C_FIELD(temp_r0_2, s32 *, 4)    = 0;
}
