/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020073e4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0200a5a4(s32);                         /* extern */
s32 func_0200aaf0();                                /* extern */
s32 func_0200ab08();                                /* extern */
M2C_UNK func_0200ab50(s32);                         /* extern */
M2C_UNK func_0200ab68(s32);                         /* extern */
extern u8 data_020d625c;
extern M2C_UNK func_02062f48;

void func_02063084(void *arg0) {
    s32 temp_r5;
    s32 temp_r6;
    u8 temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if ((u32) data_020d625c >= 7U) {
        temp_r1 = M2C_FIELD(temp_r4, u8 *, 0xF);
        if ((u32) temp_r1 < 0xAU) {
            M2C_FIELD(temp_r4, u8 *, 0xF) = (u8) (temp_r1 + 1);
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02062f48;
            if (M2C_FIELD(temp_r4, u8 *, 0xB) == 0) {
                func_020073e4(1, 0, 0, 2);
            }
        }
    }
    temp_r6 = func_0200ab08();
    temp_r5 = func_0200aaf0();
    func_0200ab68(1);
    func_0200ab50(2);
    func_0200a5a4(M2C_FIELD(temp_r4, s32 *, 0));
    func_0200ab68(temp_r6);
    func_0200ab50(temp_r5);
}
