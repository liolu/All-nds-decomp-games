/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a5a4();                         /* extern */
M2C_UNK func_0200baac();  /* extern */
s32 func_0200bb14();                /* extern */
extern void *data_020d6190;

void func_0204b1dc(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (M2C_FIELD(data_020d6190, u8 *, 0xFD79) & 1) {
        func_0200baac(1, temp_r4 + 0x2C, func_0200bb14(1, 2), 0x20);
        M2C_FIELD(data_020d6190, u8 *, 0xFD79) = (u8) (M2C_FIELD(data_020d6190, u8 *, 0xFD79) & ~1);
    } else {
        func_0200baac(1, temp_r4 + 0xC, func_0200bb14(1, 2), 0x20);
    }
    if (M2C_FIELD(data_020d6190, u8 *, 0xFD79) & 2) {
        func_0200baac(1, temp_r4 + 0x2C, func_0200bb14(1, 3), 0x20);
        M2C_FIELD(data_020d6190, u8 *, 0xFD79) = (u8) (M2C_FIELD(data_020d6190, u8 *, 0xFD79) & ~2);
    } else {
        func_0200baac(1, temp_r4 + 0xC, func_0200bb14(1, 3), 0x20);
    }
    func_0200a5a4(M2C_FIELD(temp_r4, s32 *, 0));
    func_0200a5a4(M2C_FIELD(temp_r4, s32 *, 4));
}
