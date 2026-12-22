/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02008f84();  /* extern */
extern M2C_UNK data_0210a03c;

void func_02008fbc(u16 arg0, u16 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5) {
    s32 temp_ip;

    temp_ip                         = (arg5 * 0x3C) + (s32) &data_0210a03c;
    M2C_FIELD(temp_ip, u16 *, 0x28) = arg0;
    M2C_FIELD(temp_ip, u16 *, 0x2A) = arg1;
    M2C_FIELD(temp_ip, u16 *, 0x2C) = (u16) ((arg0 + arg2) - 1);
    M2C_FIELD(temp_ip, u16 *, 0x2E) = (u16) ((arg1 + arg3) - 1);
    if ((u32) M2C_FIELD(temp_ip, u16 *, 0x28) > arg4) {
        M2C_FIELD(temp_ip, u16 *, 0x28) = (u16) arg4;
    }
    if ((u32) M2C_FIELD(temp_ip, u16 *, 0x2A) > arg4) {
        M2C_FIELD(temp_ip, u16 *, 0x2A) = (u16) arg4;
    }
    if ((u32) M2C_FIELD(temp_ip, u16 *, 0x2C) > arg4) {
        M2C_FIELD(temp_ip, u16 *, 0x2C) = (u16) arg4;
    }
    if ((u32) M2C_FIELD(temp_ip, u16 *, 0x2E) > arg4) {
        M2C_FIELD(temp_ip, u16 *, 0x2E) = (u16) arg4;
    }
    func_02008f84(0, 0, arg4, arg5);
}
