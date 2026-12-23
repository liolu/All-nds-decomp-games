/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02030648();                            /* extern */

void func_02017a94(void *arg0) {
    func_02030648();
    M2C_FIELD((void *) 0x04000540, s32 *, 0) = (s32) (1 | (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0) * 2));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0xC)  = (s32) M2C_FIELD((void *) 0x04000540, u16 *, 0xC4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x10) = (s32) M2C_FIELD((void *) 0x04000540, u16 *, 0xC6);
}
