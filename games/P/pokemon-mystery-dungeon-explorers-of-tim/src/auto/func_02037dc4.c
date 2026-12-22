#include "m2c.h"

s8 *func_02001138();                /* extern */
s8 func_0202846c(); /* extern */
s16 func_02028848();                              /* extern */
M2C_UNK func_02038138();                     /* extern */
M2C_UNK func_0203817c();                            /* extern */
extern M2C_UNK data_02090eb8;
extern M2C_UNK data_02090ec8;
extern M2C_UNK data_02090ed8;
extern M2C_UNK data_02090ee8;
extern M2C_UNK data_020a85b8;
extern M2C_UNK data_022a564c;
extern M2C_UNK func_02038064;

s8 func_02037dc4(u32 arg0, s16 arg1, s32 arg2) {
    s8 *temp_r0;

    temp_r0                             = func_02001138(0x3F4, 8);
    M2C_FIELD(&data_020a85b8, s8 **, 8) = temp_r0;
    *temp_r0                            = -2;
    if (M2C_FIELD(&data_020a85b8, u32 *, 0xC) != arg0) {
        M2C_FIELD(&data_020a85b8, u32 *, 0xC) = arg0;
        M2C_FIELD(&data_020a85b8, s16 *, 2)   = 0;
    }
    if (M2C_FIELD(&data_020a85b8, s16 *, 4) != arg1) {
        M2C_FIELD(&data_020a85b8, s16 *, 4) = arg1;
        M2C_FIELD(&data_020a85b8, s16 *, 2) = 0;
    }
    M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s32 *, 0x10)      = 0x10;
    M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s32 *, 8)         = 0x10;
    M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s16 *, 0xC)       = 0x884;
    M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s32 *, 0x98)      = 0x17;
    M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), M2C_UNK **, 0x4C) = &data_022a564c;
    switch (M2C_FIELD(&data_020a85b8, u32 *, 0xC)) {
        default:
        /* fallthrough */
        case 1:
        case 4:
        case 5:
            M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s8 *, 0) =
                func_0202846c(&data_02090eb8, 0x401803, M2C_FIELD(&data_020a85b8, s8 **, 8) + 4, &func_02038064, 0, 0);
            break;
        case 7:
            M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s8 *, 0) =
                func_0202846c(&data_02090ed8, 0x400800, M2C_FIELD(&data_020a85b8, s8 **, 8) + 4, &func_02038064, 0, 0);
            break;
        case 2:
        case 6:
            M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s8 *, 0) =
                func_0202846c(&data_02090ee8, 0x401803, M2C_FIELD(&data_020a85b8, s8 **, 8) + 4, &func_02038064, 0, 0);
            break;
        case 3:
            M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s8 *, 0) =
                func_0202846c(&data_02090ec8, 0x400800, M2C_FIELD(&data_020a85b8, s8 **, 8) + 4, &func_02038064, 0, 0);
            break;
        case 0:
            if ((s32) arg1 > 1) {
                M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s32 *, 4) = arg2;
                M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s8 *, 0)  = func_0202846c(
                    &data_02090eb8, 0x409823, M2C_FIELD(&data_020a85b8, s8 **, 8) + 4, &func_02038064, (s32) arg1, 1);
            } else {
                M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s32 *, 4) = 0;
                M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s8 *, 0) =
                    func_0202846c(&data_02090eb8, 0x401823, M2C_FIELD(&data_020a85b8, s8 **, 8) + 4, &func_02038064, 0, 0);
            }
            break;
    }
    M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s16 *, 0x3E8) =
        func_02028848(M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s8 *, 0));
    func_02038138(1);
    func_0203817c();
    M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s8 *, 0x3E5)  = 0;
    M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s16 *, 0x3E6) = 0;
    return M2C_FIELD(M2C_FIELD(&data_020a85b8, s8 **, 8), s8 *, 0);
}
