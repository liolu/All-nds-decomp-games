#include "m2c.h"

M2C_UNK func_020025e0();
M2C_UNK func_02003f70();
M2C_UNK func_0202001c();
M2C_UNK func_0202015c();
M2C_UNK func_02020300();
M2C_UNK func_0203513c();
M2C_UNK func_0203ac54();
M2C_UNK func_0204d738();
M2C_UNK func_02051840();
extern s32 data_020692cc;

void func_0201f140(void) {
    func_02051840();
    func_0204d738();
    func_020025e0();
    *(s32 *) 0x04000444 = 0;
    func_0203513c();
    func_02003f70();
    func_0203ac54();
    M2C_FIELD((void *) 0x04000448, s32 *, 0)    = 1;
    M2C_FIELD((void *) 0x04000448, s32 *, 0xF8) = 1;
    if (data_020692cc != 1) {
        func_02020300();
        return;
    }
    func_0202015c();
    func_0202001c();
}
