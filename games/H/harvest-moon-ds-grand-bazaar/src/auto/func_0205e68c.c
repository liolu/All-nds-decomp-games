#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b78c();                     /* extern */
s32 func_02011a38();                                /* extern */
void *func_0203172c();                              /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205ec08();                            /* extern */
M2C_UNK func_0205ec0c();                            /* extern */
M2C_UNK func_020600e4();                            /* extern */
M2C_UNK func_02060f64();                            /* extern */
M2C_UNK func_02083d00();                            /* extern */
void *func_0208c3c0();                              /* extern */
extern u8 data_0216507c;
extern u16 data_02165086;
extern void *data_0226b620;

void func_0205e68c(void) {
    if ((data_0216507c != 0) && (func_02011a38() == 0x10) && (M2C_FIELD(data_0226b620, s32 *, 0xC) != 0)) {
        if (M2C_FIELD(func_0208c3c0(), s32 *, 0xEC) == 0) {
            func_02083d00();
        }
        func_02060f64();
        func_020600e4();
        func_0205a06c(2);
        return;
    }
    if (M2C_FIELD(data_0226b620, u8 *, 0x18) == 0) {
        if (M2C_FIELD(data_0226b620, s32 *, 0xC) == 0) {
            if (func_02011a38() == 0x43) {
                func_0205a06c(5);
                goto block_17;
            }
            if (data_0216507c != 0) {
                func_0205a06c(5);
                return;
            }
            if ((data_02165086 != 0) || (M2C_FIELD(func_0203172c(), u16 *, 4) == 2) ||
                (M2C_FIELD(func_0203172c(), u16 *, 4) == 3)) {
                func_0205a06c(5);
            }
            goto block_17;
        }
        func_0205a06c(5);
        goto block_17;
    }
block_17:
    func_0205ec08();
    func_0205ec0c();
    func_0200b150(1);
    if (data_0216507c == 0) {
        func_0200b78c(-8);
    }
    M2C_FIELD(data_0226b620, s32 *, 0x14) = 0;
}
