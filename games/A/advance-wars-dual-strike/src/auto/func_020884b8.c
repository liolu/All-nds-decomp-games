/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0208842c();                                /* extern */
s32 func_02088440();                             /* extern */
M2C_UNK func_02088454();                         /* extern */
M2C_UNK func_02088468();                         /* extern */
M2C_UNK func_0208847c();                         /* extern */
M2C_UNK func_02088490();                         /* extern */
extern void *data_0218c974;
extern M2C_UNK data_022cd0f0;
extern M2C_UNK data_022ce0f0;

s32 func_020884b8(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;

    if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022cd0f0 + (M2C_FIELD(&data_022ce0f0, u8 *, 0x45A) * 2))), u8 *, 0x1449) == 0) {
        temp_r0_3 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x20;
        if (temp_r0_3 != 0) {
            func_02088468(temp_r0_3);
        }
        temp_r0_4 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x10;
        if (temp_r0_4 != 0) {
            func_02088454(temp_r0_4);
        }
        temp_r0_5 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x40;
        if (temp_r0_5 != 0) {
            func_02088490(temp_r0_5);
        }
        temp_r0_6 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x80;
        if (temp_r0_6 != 0) {
            func_0208847c(temp_r0_6);
        }
        temp_r0_2 = M2C_FIELD(data_0218c974, u16 *, 4) & 1;
        if (temp_r0_2 != 0) {
            return func_02088440(temp_r0_2);
        }
        goto block_11;
    }
block_11:
    temp_r0 = M2C_FIELD(data_0218c974, u16 *, 4) & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0208842c();
}
