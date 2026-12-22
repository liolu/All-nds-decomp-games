/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_02029804();             /* extern */
s32 func_02054334();                /* extern */
M2C_UNK func_0206d724();              /* extern */
s32 func_02088404();              /* extern */
extern M2C_UNK data_020c2fd4;
extern M2C_UNK data_020c3404;
extern M2C_UNK data_020c3408;
extern M2C_UNK data_020c340c;
extern M2C_UNK data_021411ec;
extern M2C_UNK func_0201e7f8;

void func_0202a9d8(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0xA) == 2) && (func_02088404(&data_021411ec, 3) < 6) && (func_02054334(3, 4) == 0)) {
        func_02000e20(arg0, 0x2B);
        M2C_FIELD(arg0, M2C_UNK **, 0x84) = &func_0201e7f8;
    } else {
        func_02000e20(arg0, 9);
        M2C_FIELD(arg0, M2C_UNK **, 0x84) =
            (M2C_UNK *) *((M2C_UNK *) ((s8 *) &data_020c3404 + (M2C_FIELD(arg0, u16 *, 0xA) * 0x14)));
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) * ((M2C_UNK *) ((s8 *) &data_020c3408 + (M2C_FIELD(arg0, u16 *, 0xA) * 0x14)));
    }
    func_02000e54(arg0, 7);
    M2C_FIELD(arg0, s16 *, 0x10E) = 0x5A;
    if (M2C_FIELD(arg0, u16 *, 0xA) == 2) {
        M2C_FIELD(arg0, s16 *, 0x124) = 0xF;
        M2C_FIELD(arg0, s16 *, 0x126) = 0x2D;
        M2C_FIELD(arg0, s16 *, 0x122) = 0x5A;
        M2C_FIELD(arg0, s16 *, 0x120) = 0x78;
    } else {
        M2C_FIELD(arg0, s16 *, 0x124) = 0x3C;
        M2C_FIELD(arg0, s16 *, 0x126) = 0x5A;
        M2C_FIELD(arg0, s16 *, 0x122) = 0x32;
        M2C_FIELD(arg0, s16 *, 0x120) = 0x5A;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) * ((M2C_UNK *) ((s8 *) &data_020c340c + (M2C_FIELD(arg0, u16 *, 0xA) * 0x14)));
    func_0206d724(arg0, (M2C_UNK *) ((s8 *) &data_020c2fd4 + (M2C_FIELD(arg0, u16 *, 0xA) * 4)));
    func_02029804(arg0, 0);
}
