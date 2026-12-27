#include "m2c.h"

M2C_UNK func_02018d08(void *);                      /* extern */
M2C_UNK func_02018d34(void *);                      /* extern */
M2C_UNK func_02018e24(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_02025d1c(void *);                      /* extern */
M2C_UNK func_02025d58(void *, M2C_UNK, u16, M2C_UNK, s32); /* extern */
M2C_UNK func_020261a4(void *, M2C_UNK, M2C_UNK, u16, s32); /* extern */
M2C_UNK func_02053218(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_021749c8;
extern M2C_UNK data_021749e4;
extern M2C_UNK data_021749f4;
extern M2C_UNK data_0217780c;
extern M2C_UNK data_02177828;
extern M2C_UNK data_02181708;

void *func_0204dc10(void *arg0, M2C_UNK arg1) {
    void *temp_r4;

    func_02053218(arg0, arg1, 0x38, 5, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02181708;
    func_02025d1c(arg0 + 0x1E38);
    func_02018d34(arg0 + 0x1E44);
    func_02025d1c(arg0 + 0x1E74);
    temp_r4 = arg0 + 0x1E80;
    func_02018d08(temp_r4);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021749f4;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E80)  = &data_021749c8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021749e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E80)  = &data_0217780c;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02177828;
    func_020261a4(arg0 + 0x1E38, 0x17, 8, (u16) (M2C_FIELD(arg0, u16 *, 0x1E00) + M2C_FIELD(arg0, u16 *, 0x1E02)), 4);
    func_02018e24(arg0 + 0x1E44, arg0 + 0x1E38, 1);
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x1E4C) = 0x5000;
    func_02025d58(arg0 + 0x1E74, 2, (u16) (M2C_FIELD(arg0, u16 *, 0x1E40) + M2C_FIELD(arg0, u16 *, 0x1E42)), 6, 0);
    func_02018e24(arg0 + 0x1E80, arg0 + 0x1E74, 0);
    M2C_FIELD(arg0, s32 *, 0x1E84) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1E88) = 0x9C00;
    M2C_FIELD(arg0, s16 *, 0x1EB4) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x1EB6) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x1EB8) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x1EBA) = 0x18;
    M2C_FIELD(arg0, s32 *, 0x1EC0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC4)  = 0;
    return arg0;
}
