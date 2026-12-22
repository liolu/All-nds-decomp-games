/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bc2f8();                   /* extern */
M2C_UNK func_020bc368();                   /* extern */
M2C_UNK func_020e51e8();                      /* extern */
M2C_UNK func_020e819c();                      /* extern */
extern s32 data_0214cd6c;
extern M2C_UNK data_0214d5b8;

void func_020e8210(void *arg0) {
    func_020bc368(&data_0214d5b8);
    if (data_0214cd6c != 0) {
        func_020bc368(data_0214cd6c + 0x498);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1E) >> 0x1F) != 0) {
        func_020e51e8(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x168)(arg0);
    }
    func_020e819c(arg0);
    func_020bc2f8(&data_0214d5b8);
    if (data_0214cd6c == 0) {
        return;
    }
    func_020bc2f8(data_0214cd6c + 0x498);
}
