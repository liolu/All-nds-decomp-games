/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001734();                            /* extern */
M2C_UNK func_0207425c();           /* extern */
extern M2C_UNK data_02136fa8;

void func_020705a0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) | 0x10);
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            return;
        }
        func_02001734();
        return;
    }
    func_0207425c(&data_02136fa8, arg0);
    M2C_FIELD(arg0, u16 *, 0xC)   = (u16) (M2C_FIELD(arg0, u16 *, 0xC) & ~8);
    M2C_FIELD(arg0, u16 *, 0xC)   = (u16) (M2C_FIELD(arg0, u16 *, 0xC) & ~1);
    M2C_FIELD(arg0, s16 *, 0x106) = 0;
}
