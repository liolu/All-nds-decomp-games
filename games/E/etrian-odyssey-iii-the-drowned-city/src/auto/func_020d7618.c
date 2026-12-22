/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
void **func_02036060();                       /* extern */
M2C_UNK func_02036278(); /* extern */
M2C_UNK func_020c4658();                            /* extern */
M2C_UNK func_020d7770();                     /* extern */
M2C_UNK func_020d77cc();                     /* extern */
M2C_UNK func_020d7828();            /* extern */
s32 func_ov003_021592c4();                          /* extern */
extern void **data_02136be4;
extern M2C_UNK func_020d75d4;
extern M2C_UNK func_020d75f4;

void func_020d7618(void) {
    void **temp_r0_2;
    void **temp_r6;
    void *temp_r0;

    temp_r0                              = func_02035bb0(0x11200, 0xDC);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_020d75d4;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_020d75f4;
    func_02036278(func_0201b55c(), temp_r0, 1, 0);
    temp_r0_2                       = func_02036060(temp_r0);
    data_02136be4                   = temp_r0_2;
    *temp_r0_2                      = temp_r0;
    temp_r6                         = data_02136be4;
    M2C_FIELD(temp_r6, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r6, s32 *, 0xC4) = func_ov003_021592c4();
    func_020d7770(temp_r6);
    func_020d77cc(temp_r6);
    func_020d7828(temp_r6, 1);
    func_020c4658();
}
