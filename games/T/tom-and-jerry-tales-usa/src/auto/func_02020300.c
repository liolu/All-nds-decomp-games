#include "m2c.h"

s32 func_02020490(s32, u8, u8, u8, s32, s32);
s32 func_0202bfcc(M2C_UNK, s32);
s32 func_0202c020(u16, s32);
M2C_UNK func_0203d718(M2C_UNK *, u8, u8, s32, s32, s32, M2C_UNK *);
M2C_UNK func_0204f468(M2C_UNK *, M2C_UNK *, s32);
extern s32 data_020692cc;
extern M2C_UNK data_0206b23c;
extern M2C_UNK data_0206b24c;
extern M2C_UNK data_0206b25c;
extern M2C_UNK data_0206b6e4;
extern s32 data_0206e670;
extern M2C_UNK data_02087588;
extern M2C_UNK data_020876ec;
extern M2C_UNK data_0208770c;
extern M2C_UNK data_0208772c;
extern M2C_UNK data_020b8b4c;

u8 func_02020300(void) {
    u8 var_r0;

    func_0204f468(&data_0208772c, &data_0206b6e4, func_0202bfcc(3, data_020692cc));
    func_0204f468(&data_0208770c, &data_0206b6e4, func_0202bfcc(2, data_020692cc));
    func_0204f468(&data_020876ec, &data_0206b6e4, func_0202bfcc(1, data_020692cc));
    func_0203d718(&data_0208772c, M2C_FIELD(&data_0206b23c, u8 *, 9), M2C_FIELD(&data_0206b24c, u8 *, 9), data_0206e670, 0, 0,
                  &data_020b8b4c);
    func_0203d718(&data_0208770c, M2C_FIELD(&data_0206b23c, u8 *, 0xA), M2C_FIELD(&data_0206b24c, u8 *, 0xA), data_0206e670, 0,
                  0, &data_020b8b4c);
    func_0203d718(&data_020876ec, M2C_FIELD(&data_0206b23c, u8 *, 0xB), M2C_FIELD(&data_0206b24c, u8 *, 0xB), data_0206e670, 0,
                  0, &data_020b8b4c);
    if (func_02020490(func_0202c020((u16) M2C_FIELD(&data_02087588, s32 *, 0x3C), data_020692cc),
                      M2C_FIELD(&data_0206b23c, u8 *, 0xC), M2C_FIELD(&data_0206b24c, u8 *, 0xC),
                      M2C_FIELD(&data_0206b25c, u8 *, 9), 0, 1) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
