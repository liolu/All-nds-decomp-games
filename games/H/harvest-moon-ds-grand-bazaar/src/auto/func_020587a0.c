#include "m2c.h"

M2C_UNK func_01ffd750();                /* extern */
M2C_UNK func_01ffd760(); /* extern */
s32 func_02058bcc();                              /* extern */
s32 func_02058c18();                              /* extern */
s32 func_02058c5c();                              /* extern */
s32 func_02058d94();                                /* extern */
s32 func_020599dc();                          /* extern */
M2C_UNK func_0205b2c0();       /* extern */
extern M2C_UNK data_021385d4;
extern M2C_UNK data_0213860c;
extern u8 data_0215cc6b;
extern void *data_02266630;

void func_020587a0(void) {
    s8 temp_r0;

    func_01ffd750(0, (M2C_FIELD(data_02266630, u8 *, 1) * 0xE) + (s32) &data_021385d4);
    func_01ffd760(1, M2C_FIELD((data_02266630 + M2C_FIELD(data_02266630, u8 *, 0xBE)), s8 *, 3), 2, 1);
    func_01ffd750(2, (M2C_FIELD(data_02266630, u8 *, 0xBD) * 0x14) + (s32) &data_0213860c);
    if ((func_02058bcc(M2C_FIELD(data_02266630, u8 *, 0xBE)) != 0) && (M2C_FIELD(data_02266630, u8 *, 0xD4) == 0)) {
        func_0205b2c0(5, 0, 0x7D);
        return;
    }
    if ((func_02058c18(M2C_FIELD(data_02266630, u8 *, 0xBE)) != 0) && (data_0215cc6b != 0xFF)) {
        if (M2C_FIELD(data_02266630, u8 *, 0xD4) == 1) {
            func_0205b2c0(5, 0, 0x7E);
            return;
        }
        goto block_9;
    }
block_9:
    if ((func_02058c5c(M2C_FIELD(data_02266630, u8 *, 0xBE)) != 0) && (M2C_FIELD(data_02266630, u8 *, 0xD4) == 2)) {
        func_0205b2c0(5, 0, 0x7F);
        return;
    }
    if (func_020599dc(M2C_FIELD(data_02266630, u8 *, 1),
                      M2C_FIELD((data_02266630 + M2C_FIELD(data_02266630, u8 *, 0xBE)), s8 *, 3)) != 0) {
        temp_r0 = M2C_FIELD((data_02266630 + M2C_FIELD(data_02266630, u8 *, 0xBE)), s8 *, 3);
        if (temp_r0 == 0x7F) {
            return;
        }
        M2C_FIELD(data_02266630, s8 *, 2) = temp_r0;
        if (func_02058d94() != 0) {
            func_0205b2c0(5, 0, 0x80);
            return;
        }
        func_0205b2c0(5, 0,
                      (s16) ((M2C_FIELD(data_02266630, u8 *, 1) * 0x1F) +
                             M2C_FIELD((data_02266630 + M2C_FIELD(data_02266630, u8 *, 0xBE)), s8 *, 3)));
        return;
    }
    if (func_02058d94() != 0) {
        func_0205b2c0(5, 0, 0x80);
        return;
    }
    func_0205b2c0(5, 0, 0x81);
}
