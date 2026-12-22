/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();              /* extern */
s32 func_02036060();                          /* extern */
M2C_UNK func_02036278(); /* extern */
M2C_UNK func_02039420();                            /* extern */
M2C_UNK func_0203c4b4();                            /* extern */
M2C_UNK func_02062fc4();                         /* extern */
M2C_UNK func_02063870();                            /* extern */
M2C_UNK func_02063cf0();                            /* extern */
extern M2C_UNK data_021143a0;
extern M2C_UNK func_02039e3c;
extern M2C_UNK func_02039e64;

void func_02039d80(void) {
    void *temp_r0;

    temp_r0                                                            = func_02035bb0(0x5000, 0x4C0);
    M2C_FIELD(&data_021143a0, void **, 0)                              = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x70)                                    = 0;
    M2C_FIELD(M2C_FIELD(&data_021143a0, void **, 0), M2C_UNK **, 0x74) = &func_02039e64;
    M2C_FIELD(M2C_FIELD(&data_021143a0, void **, 0), M2C_UNK **, 0x78) = &func_02039e3c;
    M2C_FIELD(M2C_FIELD(&data_021143a0, void **, 0), s32 *, 0x30)      = 0x5000;
    func_02036278(func_0201b55c(), M2C_FIELD(&data_021143a0, void **, 0), 1, 0);
    M2C_FIELD(&data_021143a0, s32 *, 4) = func_02036060(M2C_FIELD(&data_021143a0, void **, 0));
    func_02039420();
    func_0203c4b4();
    func_02062fc4(M2C_FIELD(&data_021143a0, s32 *, 4) + 0x44C);
    func_02063870();
    func_02063cf0();
}
