/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_0201d788();                /* extern */
s32 func_0201d960();       /* extern */
void *func_0202b664();                       /* extern */
void *func_02035bb0();              /* extern */
M2C_UNK func_02036278(); /* extern */
M2C_UNK func_0207f150();                            /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
M2C_UNK func_ov000_01ffa8b8();      /* extern */
extern void *data_021194f0;
extern M2C_UNK func_0207ecac;
extern M2C_UNK func_0207f014;
extern M2C_UNK func_0207f01c;
extern M2C_UNK func_0207f044;
extern M2C_UNK func_0207f130;

void func_0207f1c0(void) {
    s32 temp_r0_6;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;

    temp_r0                                = func_0202b664(0x3C);
    data_021194f0                          = temp_r0;
    temp_r0_2                              = func_02035bb0(0xE100, 0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_0207ecac;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x78) = &func_0207f130;
    func_02036278(func_0201b55c(), temp_r0_2, 0, NULL);
    M2C_FIELD(temp_r0, void **, 0)         = temp_r0_2;
    temp_r0_3                              = func_02035bb0(0xE101, 0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0x74) = &func_0207f014;
    func_02036278(func_0201b55c(), temp_r0_3, 2, M2C_FIELD(temp_r0, void **, 0));
    M2C_FIELD(temp_r0, void **, 4)         = temp_r0_3;
    temp_r0_4                              = func_02035bb0(0xE102, 0);
    M2C_FIELD(temp_r0_4, M2C_UNK **, 0x74) = &func_0207f01c;
    M2C_FIELD(temp_r0_4, s32 *, 0x8C)      = func_ov000_01ff9b94(0x3D);
    func_02036278(func_0201b55c(), temp_r0_4, 6, M2C_FIELD(temp_r0, void **, 0));
    M2C_FIELD(temp_r0, void **, 8)         = temp_r0_4;
    temp_r0_5                              = func_02035bb0(0xE103, 0);
    M2C_FIELD(temp_r0_5, M2C_UNK **, 0x74) = &func_0207f044;
    func_02036278(func_0201b55c(), temp_r0_5, 8, M2C_FIELD(temp_r0, void **, 0));
    M2C_FIELD(temp_r0, void **, 0xC) = temp_r0_5;
    func_0207f150();
    temp_r0_6                       = func_0201d960(5, 4, 2);
    M2C_FIELD(temp_r0, s32 *, 0x10) = temp_r0_6;
    func_0201d788(temp_r0_6, 2);
    func_ov000_01ffa8b8(0x3D, 1);
}
