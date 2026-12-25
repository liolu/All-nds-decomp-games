/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0205880c();
s32 func_02020e48();
void func_0205896c();
void func_ov002_020ea9bc(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r3;

    func_0205880c(arg0, arg1);
    if ((arg2 != 0) && (func_02020e48(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0), s32(**)(),
                                                0x14)(M2C_FIELD(arg0, void **, 0x24)),
                                      arg2) != 0)) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x24);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(), 0x10)(temp_r0, arg2);
        M2C_FIELD(arg0, s16 *, 0x74) = (s16) arg2;
    }
    temp_r3                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 4);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x1C), s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(temp_r3, s32 *, 0);
    M2C_FIELD(arg0, s16 *, 0x76) = 0;
    func_0205896c(arg0);
}
