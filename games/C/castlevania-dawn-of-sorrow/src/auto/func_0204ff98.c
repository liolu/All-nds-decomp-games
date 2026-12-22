/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204fed0();                 /* extern */
M2C_UNK func_0204ff64();          /* extern */
s32 func_02050028();                          /* extern */
extern s32 data_02196010;
extern M2C_UNK data_02196014;

void func_0204ff98(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0xFF);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | (u8) arg4);
    func_0204ff64(arg0 + 0xC, 4);
    if (data_02196010 == 0) {
        func_0204ff64(&data_02196014, 4);
        data_02196010 = 1;
    }
    func_0204fed0(func_02050028(arg0), arg0);
}
