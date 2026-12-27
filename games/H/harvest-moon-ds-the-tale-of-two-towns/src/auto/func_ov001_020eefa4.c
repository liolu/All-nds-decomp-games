/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ff8e3c();                     /* extern */
M2C_UNK func_ov001_020eef00();                      /* extern */
extern M2C_UNK data_ov001_02161358;
extern M2C_UNK data_ov001_02178b9c;

s32 func_ov001_020eefa4(void) {
    M2C_FIELD(&data_ov001_02178b9c, s16 *, 4)      = (s16) M2C_FIELD(&data_ov001_02161358, s32 *, 0xD0);
    M2C_FIELD(&data_ov001_02178b9c, void **, 0x18) = (void *) M2C_FIELD(&data_ov001_02161358, void **, 0xA0);
    M2C_FIELD(&data_ov001_02178b9c, void **, 0x14) = (void *) M2C_FIELD(&data_ov001_02161358, void **, 0xB8);
    func_01ff8e3c(0);
    func_ov001_020eef00();
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s16 *, 0x350) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x358) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x358) & ~0x20000000);
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x358) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x358) | 0x10000000);
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x14), s8 *, 0xA1C)  = 0x10;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x14), s16 *, 0x9F6) = 0x36;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s16 *, 0x360) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x368) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x368) & ~0x20000000);
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x368) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x368) | 0x10000000);
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x14), s8 *, 0xA4C)  = 0x12;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x14), s16 *, 0xA2A) = 0x35;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x14), s16 *, 0xA26) = 0x37;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s16 *, 0x370) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x378) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x378) & ~0x20000000);
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x378) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x378) | 0x10000000);
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x14), s8 *, 0xA7C)  = 0x12;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x14), s16 *, 0xA5A) = 0x36;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x14), s16 *, 0xA56) = 0x38;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s16 *, 0x380) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x388) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x388) & ~0x20000000);
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x388) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x18), s32 *, 0x388) | 0x10000000);
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x14), s8 *, 0xAAC)  = 0x11;
    M2C_FIELD(M2C_FIELD(&data_ov001_02178b9c, void **, 0x14), s16 *, 0xA8A) = 0x37;
    return 0;
}
