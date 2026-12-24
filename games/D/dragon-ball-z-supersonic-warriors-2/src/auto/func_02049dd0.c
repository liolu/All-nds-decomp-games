/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a230(s32);                         /* extern */
s32 func_0200aac0();                                /* extern */
s32 func_0200aad8();                                /* extern */
M2C_UNK func_0200ab20(s32);                         /* extern */
M2C_UNK func_0200ab38(s32);                         /* extern */

void func_02049dd0(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r6;

    temp_r6                     = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(temp_r6, s8 *, 9) = 0;
    M2C_FIELD(temp_r6, u8 *, 8) = (u8) (M2C_FIELD(temp_r6, u8 *, 8) + 0xFF);
    temp_r5                     = func_0200aad8();
    temp_r4                     = func_0200aac0();
    func_0200ab38(3);
    func_0200ab20(0);
    func_0200a230(M2C_FIELD(temp_r6, s32 *, 4));
    func_0200ab38(temp_r5);
    func_0200ab20(temp_r4);
    *(s32 *) 0x04000014 = 0x01FF0000 & (M2C_FIELD(temp_r6, u8 *, 8) << 0x10);
}
