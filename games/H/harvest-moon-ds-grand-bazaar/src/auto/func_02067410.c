#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
M2C_UNK func_02011a28();                     /* extern */
M2C_UNK func_0204547c();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205a08c();                            /* extern */
M2C_UNK func_02067b58();                            /* extern */
s32 func_0206947c();                                /* extern */
M2C_UNK func_0206c088();                          /* extern */
extern u8 data_0214d1f8;
extern M2C_UNK data_02164f70;
extern void *data_0226b968;

void func_02067410(void) {
    func_02067b58();
    if (func_0206947c() == 0) {
        return;
    }
    if (func_0200b9d0() == 0) {
        return;
    }
    func_0205a06c(2);
    if (M2C_FIELD(data_0226b968, s32 *, 0xDC4) != 0) {
        func_0206c088((u8) M2C_FIELD(((M2C_FIELD(data_0226b968, u8 *, 0xDB8) * 0xC) + (s32) data_0226b968), u16 *, 0xD0));
        M2C_FIELD(&data_02164f70, s32 *, 4) = 0xB;
        if (data_0214d1f8 == 0) {
            func_02011a28(0x31);
        } else {
            func_02011a28(0x34);
        }
        func_0204547c();
        func_0205a08c();
        return;
    }
    M2C_FIELD(&data_02164f70, s32 *, 4) = 5;
}
