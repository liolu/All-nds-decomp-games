#include "m2c.h"

s32 func_021414d8();                                /* extern */
M2C_UNK func_02144074(s32, M2C_UNK, s32, u32);      /* extern */
M2C_UNK func_02144478(M2C_UNK, s32, u32);           /* extern */
extern s32 data_021ca0b8;

void func_02141cb4(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_021414d8();
    if ((data_021ca0b8 != -1) && (arg2 > 0x30U)) {
        func_02144074(data_021ca0b8, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02144478(arg0, temp_ip + arg1, arg2);
}
