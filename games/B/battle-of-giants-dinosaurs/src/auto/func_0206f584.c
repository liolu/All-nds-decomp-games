/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02001054();                       /* extern */
s32 func_02039160();                              /* extern */
M2C_UNK func_0206ce48();         /* extern */
M2C_UNK func_0206f5f4();          /* extern */

void func_0206f584(void *arg0, s32 arg1) {
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r6_2;
    u8 temp_r6;
    u8 temp_r7;

    temp_r6 = M2C_FIELD(arg0, u8 *, 0xD);
    temp_r7 = M2C_FIELD(arg0, u8 *, 0xE);
    func_0206ce48(&spC, func_02039160(M2C_FIELD(arg0, u8 *, 0xC)), arg1);
    sp0 = func_02001054(&spC);
    func_0206ce48(&sp8, func_02039160(temp_r6), arg1);
    temp_r6_2 = func_02001054(&sp8);
    func_0206ce48(&sp4, func_02039160(temp_r7), arg1);
    func_0206f5f4(arg0 + 0xC, (u8) sp0, (u8) temp_r6_2, (u8) func_02001054(&sp4));
}
