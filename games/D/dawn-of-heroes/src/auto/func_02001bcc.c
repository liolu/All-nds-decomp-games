/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c3c();                      /* extern */
M2C_UNK func_02001c54();                      /* extern */
extern M2C_UNK data_020a0668;

void *func_02001bcc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a0668;
    func_02001c3c(arg0 + 0x20);
    func_02001c54(arg0 + 0x48);
    func_02001c54(arg0 + 0x54);
    func_02001c54(arg0 + 0x60);
    func_02001c3c(arg0 + 0xE4);
    func_02001c3c(arg0 + 0x108);
    func_02001c3c(arg0 + 0x12C);
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0xA4) = 0;
    M2C_FIELD(arg0, s16 *, 0xA6) = 0;
    M2C_FIELD(arg0, s16 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    return arg0;
}
