/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035c14();                  /* extern */
void **func_02036060();                       /* extern */
M2C_UNK func_02036278();   /* extern */
s32 *func_0203cf04();                               /* extern */
extern void **data_ov002_02147c40;
extern M2C_UNK func_ov002_0213d800;
extern M2C_UNK func_ov002_0213d828;

void func_ov002_0213de48(void) {
    s32 temp_r4;
    void **temp_r0_2;
    void *temp_r0;

    temp_r0                              = func_02035c14(0x1022, 0x38);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov002_0213d828;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_ov002_0213d800;
    temp_r4                              = func_0201b55c();
    func_02036278(temp_r4, temp_r0, 2, *func_0203cf04());
    temp_r0_2           = func_02036060(temp_r0);
    data_ov002_02147c40 = temp_r0_2;
    *temp_r0_2          = temp_r0;
}
