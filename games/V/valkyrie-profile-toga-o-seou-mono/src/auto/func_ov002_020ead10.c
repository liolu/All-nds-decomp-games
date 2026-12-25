/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02020e48();
s32 func_02021534();
void func_0205c4a0();
M2C_UNK func_020215a8();                         /* extern */

void func_ov002_020ead10(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1_2;
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x7A) != 0) {
        temp_r1 = M2C_FIELD(arg0, void **, 0x24);
        if (temp_r1 != 0) {
            M2C_FIELD(temp_r1, s32 *, 0x10) = 5;
            if (func_02020e48(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0), s32(**)(),
                                        0x14)(M2C_FIELD(arg0, void **, 0x24)),
                              arg1) == 0) {
                return;
            }
            temp_r0 = M2C_FIELD(arg0, void **, 0x24);
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(), 0x10)(temp_r0, arg1);
            M2C_FIELD(arg0, s16 *, 0x74) = (s16) arg1;
            func_020215a8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 4));
            temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 4);
            func_02021534(temp_r4, arg2);
            M2C_FIELD(arg0, s32 *, 0x70) = 3;
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s32 *, 0xC);
            temp_r1_2                    = M2C_FIELD(temp_r4, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0x64) = temp_r1_2;
            M2C_FIELD(arg0, u16 *, 0x76) = (u16) ((u32) (temp_r1_2 - M2C_FIELD(arg0, s32 *, 0x60)) >> 3);
            func_0205c4a0((s32) M2C_FIELD(arg0, void **, 0x24), (s32) M2C_FIELD(arg0, u16 *, 0x76));
            M2C_FIELD(arg0, s8 *, 0x79) = 0;
        }
    }
}
