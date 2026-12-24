/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008ce0();                         /* extern */
M2C_UNK func_02008e94();                    /* extern */
M2C_UNK func_02008efc();                    /* extern */
M2C_UNK func_021336a8();                         /* extern */
extern M2C_UNK data_021721b8;

void func_02008c20(s32 arg0) {
    func_021336a8(0x20);
    M2C_FIELD(&data_021721b8, s32 *, 0)   = 0x11318;
    M2C_FIELD(&data_021721b8, s16 *, 0xA) = 0x501;
    M2C_FIELD(&data_021721b8, s16 *, 0xC) = 0x681;
    M2C_FIELD(&data_021721b8, s16 *, 0xE) = 0x781;
    func_02008e94(arg0, 0);
    func_02008efc(arg0, 0);
    M2C_FIELD(&data_021721b8, s32 *, 0x58) = 0x11110;
    func_02008ce0(arg0);
    func_02008e94(arg0, 1);
    func_02008efc(arg0, 1);
    func_02008ce0(arg0);
}
