#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b78c();                     /* extern */
M2C_UNK func_0200b7f0();            /* extern */
s32 func_02011a38();                                /* extern */
M2C_UNK func_0202c1a0();                /* extern */
s32 func_0202dc7c();                                /* extern */
s32 func_0202de44();                                /* extern */
M2C_UNK func_0202deb0();                     /* extern */
void *func_0203172c();                              /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205ec08();                            /* extern */
M2C_UNK func_0205ec0c();                            /* extern */
extern s32 data_0215cccc;
extern u8 data_0216507c;
extern u16 data_02165086;
extern void *data_0226b620;

void func_0205e7c8(void) {
    if (data_0216507c == 0) {
        if (func_02011a38() == 0x43) {
            if (M2C_FIELD(data_0226b620, s32 *, 0x10) != 0) {
                if (func_0202de44() != 2) {
                    return;
                }
                if ((data_02165086 == 0) && (M2C_FIELD(func_0203172c(), u16 *, 4) != 2)) {
                    return;
                }
                M2C_FIELD(data_0226b620, s32 *, 0x10) = 0;
                goto block_15;
            }
            goto block_15;
        }
        if (func_0202dc7c() == 0) {
            return;
        }
        goto block_15;
    }
    if ((func_02011a38() != 0x5E) && (func_02011a38() != 0x60) && (func_0202dc7c() == 0)) {
        return;
    }
block_15:
    if (M2C_FIELD(data_0226b620, s32 *, 0xC) != 0) {
        func_0200b7f0(5, 2);
        func_0205a06c(6);
    } else {
        M2C_FIELD(data_0226b620, s32 *, 0x10) = 0;
        if (func_02011a38() == 0x43) {
            func_0202c1a0(0x60E, 8);
        } else if (func_02011a38() == 0x5E) {
            func_0202c1a0(0x18, 0x33);
        } else if (func_02011a38() == 0x60) {
            func_0202c1a0(0x18, 0x34);
        } else if (data_0215cccc != 0) {
            func_0202c1a0(0x10, 0);
        }
        func_0202deb0(1);
        func_0205a06c(2);
        func_0200b150(1);
        func_0200b78c(0);
        M2C_FIELD(data_0226b620, s32 *, 0x14) = 1;
    }
    func_0205ec08();
    func_0205ec0c();
}
