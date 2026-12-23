/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002050();               /* extern */
extern s32 data_020a8580;
extern void *data_020a860c;

void func_020087c4(void *arg0) {
    func_02002050(data_020a8580, 0x30, 0xFFFF);
    func_02002050(data_020a8580, 0x31, M2C_FIELD(data_020a860c, u16 *, 0xE2) << 0x10);
    func_02002050(data_020a8580, 0x32, M2C_FIELD(arg0, s32 *, 8));
    func_02002050(data_020a8580, 0x33, M2C_FIELD(arg0, s32 *, 0x24));
    func_02002050(data_020a8580, 0x32, M2C_FIELD(arg0, s32 *, 0xC));
    func_02002050(data_020a8580, 0x33, M2C_FIELD(arg0, s32 *, 0x34));
    func_02002050(data_020a8580, 0x32, M2C_FIELD(arg0, s32 *, 0x10));
    func_02002050(data_020a8580, 0x33, M2C_FIELD(arg0, s32 *, 0x44));
    func_02002050(data_020a8580, 0x32, M2C_FIELD(arg0, s32 *, 0x14));
    func_02002050(data_020a8580, 0x33, M2C_FIELD(arg0, s32 *, 0x54));
}
