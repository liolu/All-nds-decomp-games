#include "m2c.h"

M2C_UNK func_02007e98(); /* extern */
extern M2C_UNK data_0214c20c;
extern M2C_UNK data_0214c270;
extern M2C_UNK data_0214c2d4;
extern M2C_UNK data_0214c5d8;
extern M2C_UNK data_0214c8dc;
extern M2C_UNK data_0214d2dc;
extern M2C_UNK data_0214dcdc;
extern M2C_UNK data_0214e0dc;
extern M2C_UNK data_0214e4dc;
extern M2C_UNK data_0214e8dc;
extern s32 data_027e00bc;
extern s32 data_027e00c0;
extern void *data_027e00c4;
extern void *data_027e00c8;
extern void *data_027e01d8;
extern M2C_UNK data_027e028c;
extern M2C_UNK data_027e068c;

void func_02082d08(void) {
    data_027e01d8                              = data_027e00c8;
    M2C_FIELD(data_027e00c8, s32 *, 0)         = (s32) data_027e00bc;
    M2C_FIELD(data_027e00c8, s32 *, 0x1C)      = 0x06400000;
    M2C_FIELD(data_027e00c8, M2C_UNK **, 0x30) = &data_027e068c;
    M2C_FIELD(data_027e00c8, M2C_UNK **, 0x34) = &data_0214e8dc;
    M2C_FIELD(data_027e00c8, M2C_UNK **, 0x38) = &data_0214e0dc;
    M2C_FIELD(data_027e00c8, M2C_UNK **, 4)    = &data_0214d2dc;
    func_02007e98(0, M2C_FIELD(data_027e00c8, M2C_UNK **, 0x30), 0x400);
    M2C_FIELD(data_027e00c8, s16 *, 0x3C)      = 0;
    M2C_FIELD(data_027e00c8, s16 *, 0x3E)      = 0;
    M2C_FIELD(data_027e00c8, s16 *, 0x40)      = 0;
    M2C_FIELD(data_027e00c8, s16 *, 0x42)      = 0;
    M2C_FIELD(data_027e00c8, s16 *, 0x44)      = 0;
    M2C_FIELD(data_027e00c4, s32 *, 0)         = (s32) data_027e00c0;
    M2C_FIELD(data_027e00c4, s32 *, 0x1C)      = 0x06600000;
    M2C_FIELD(data_027e00c4, M2C_UNK **, 0x30) = &data_027e028c;
    M2C_FIELD(data_027e00c4, M2C_UNK **, 0x34) = &data_0214e4dc;
    M2C_FIELD(data_027e00c4, M2C_UNK **, 0x38) = &data_0214dcdc;
    M2C_FIELD(data_027e00c4, M2C_UNK **, 4)    = &data_0214c8dc;
    func_02007e98(0, M2C_FIELD(data_027e00c4, M2C_UNK **, 0x30), 0x400);
    M2C_FIELD(data_027e00c4, s16 *, 0x3C)      = 0;
    M2C_FIELD(data_027e00c4, s16 *, 0x3E)      = 0;
    M2C_FIELD(data_027e00c4, s16 *, 0x40)      = 0;
    M2C_FIELD(data_027e00c4, s16 *, 0x42)      = 0;
    M2C_FIELD(data_027e00c4, s16 *, 0x44)      = 0;
    M2C_FIELD(data_027e00c8, M2C_UNK **, 0x50) = &data_0214c2d4;
    M2C_FIELD(data_027e00c4, M2C_UNK **, 0x50) = &data_0214c5d8;
    M2C_FIELD(data_027e00c8, M2C_UNK **, 0x54) = &data_0214c20c;
    M2C_FIELD(data_027e00c4, M2C_UNK **, 0x54) = &data_0214c270;
}
