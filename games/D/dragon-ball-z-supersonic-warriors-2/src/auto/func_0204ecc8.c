/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a5a4(s32);                         /* extern */
s32 func_0200aaf0();                                /* extern */
s32 func_0200ab08();                                /* extern */
M2C_UNK func_0200ab50(s32);                         /* extern */
M2C_UNK func_0200ab68(s32);                         /* extern */
M2C_UNK func_0200baac(M2C_UNK, void *, s32, M2C_UNK); /* extern */
s32 func_0200bb14(M2C_UNK, M2C_UNK);                /* extern */
extern u8 data_020d61b4;
extern u8 data_020d61bc;
extern M2C_UNK func_0204ec14;

void func_0204ecc8(void *arg0) {
    s32 temp_r6;
    s32 temp_r7;
    u16 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    temp_r7 = func_0200ab08();
    temp_r6 = func_0200aaf0();
    func_0200ab68(1);
    func_0200ab50(2);
    func_0200a5a4(M2C_FIELD(temp_r4, s32 *, 0xC));
    func_0200a5a4(M2C_FIELD(temp_r4, s32 *, 8));
    func_0200ab68(temp_r7);
    func_0200ab50(temp_r6);
    if (data_020d61b4 == 0xFF) {
        return;
    }
    temp_r0 = M2C_FIELD(temp_r4, u16 *, 0x56);
    if ((u32) temp_r0 < 0x1EU) {
        M2C_FIELD(temp_r4, u16 *, 0x56) = (u16) (temp_r0 + 1);
    } else {
        M2C_FIELD(temp_r4, u16 *, 0x56) = 0U;
        M2C_FIELD(temp_r4, u16 *, 0x50) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x50) ^ 1);
        if (data_020d61bc != 0) {
            M2C_FIELD(temp_r4, u16 *, 0x50)   = 0U;
            M2C_FIELD(temp_r4, s16 *, 0x54)   = 0;
            M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0204ec14;
        }
    }
    func_0200baac(1, temp_r4 + 0x10 + (M2C_FIELD(temp_r4, u16 *, 0x50) << 5), func_0200bb14(1, 0xC8), 0x20);
}
