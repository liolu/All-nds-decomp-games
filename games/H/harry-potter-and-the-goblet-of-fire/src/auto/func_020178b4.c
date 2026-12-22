/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020020cc();                   /* extern */
M2C_UNK func_02002110();                   /* extern */
M2C_UNK func_02007a94();                      /* extern */
M2C_UNK func_020158e8();                      /* extern */
M2C_UNK func_02017860();                      /* extern */
extern s32 data_020efc5c;
extern M2C_UNK data_020f04b8;

void func_020178b4(void *arg0) {
    func_02002110(&data_020f04b8);
    if (data_020efc5c != 0) {
        func_02002110(data_020efc5c + 0x498);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1E) >> 0x1F) != 0) {
        func_020158e8(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1F) >> 0x1F) != 0) {
        func_02007a94(arg0 + 0x5C);
    }
    func_02017860(arg0);
    func_020020cc(&data_020f04b8);
    if (data_020efc5c != 0) {
        func_020020cc(data_020efc5c + 0x498);
    }
}
