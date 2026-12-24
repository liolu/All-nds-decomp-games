/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02007874();                                /* extern */
M2C_UNK func_0200a5a4(s32);                         /* extern */
s32 func_0200aaf0();                                /* extern */
s32 func_0200ab08();                                /* extern */
M2C_UNK func_0200ab50(s32);                         /* extern */
M2C_UNK func_0200ab68(s32);                         /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK func_0206260c;
extern M2C_UNK func_02062734;
extern M2C_UNK func_02062860;
extern M2C_UNK func_0206298c;
extern M2C_UNK func_02062abc;
extern M2C_UNK func_02062be8;
extern M2C_UNK func_02062d10;

void func_02062e38(void *arg0) {
    s32 temp_r5;
    s32 temp_r6;
    u8 temp_r0;
    u8 temp_r0_2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (func_02007874() == 0) {
        temp_r0 = M2C_FIELD(temp_r4, u8 *, 0xF);
        if ((u32) temp_r0 < 0x1EU) {
            M2C_FIELD(temp_r4, u8 *, 0xF) = (u8) (temp_r0 + 1);
        } else {
            func_0200f684(0x44, 3);
            temp_r0_2 = M2C_FIELD(temp_r4, u8 *, 0xB);
            switch (temp_r0_2) {
                default:
                    break;
                case 0:
                    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02062d10;
                    break;
                case 1:
                    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02062be8;
                    break;
                case 2:
                    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02062abc;
                    break;
                case 3:
                    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0206298c;
                    break;
                case 4:
                    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02062860;
                    break;
                case 5:
                    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02062734;
                    break;
                case 6:
                    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0206260c;
                    break;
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
