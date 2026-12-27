#include "m2c.h"

M2C_UNK func_02013ea0(void *);                      /* extern */
M2C_UNK func_02013f90(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_0201ecf0(void *);                      /* extern */
M2C_UNK func_0201f0dc(void *, M2C_UNK, M2C_UNK, u16, s32); /* extern */
M2C_UNK func_0201f444(void *);                      /* extern */
M2C_UNK func_0201f478(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0203e0f0(void *);                      /* extern */
M2C_UNK func_02041390(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_02171164;

void *func_0203dd34(void *arg0, M2C_UNK arg1) {
    func_02041390(arg0, arg1, 0x39, 6, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02171164;
    func_0201ecf0(arg0 + 0x1E38);
    func_02013ea0(arg0 + 0x1E44);
    func_0201f444(arg0 + 0x1E78);
    func_0201f478(arg0 + 0x1E78, 3, 5);
    func_0201f0dc(arg0 + 0x1E38, 0x17, 5, (u16) (M2C_FIELD(arg0, u16 *, 0x1E00) + M2C_FIELD(arg0, u16 *, 0x1E02)), 4);
    func_02013f90(arg0 + 0x1E44, arg0 + 0x1E38, 0);
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x1E4C) = 0x5000;
    func_0203e0f0(arg0);
    M2C_FIELD(arg0, s32 *, 0x1E74) = 0;
    return arg0;
}
