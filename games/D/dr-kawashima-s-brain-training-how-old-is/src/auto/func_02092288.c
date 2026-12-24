/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006010();                   /* extern */
M2C_UNK func_0200607c();                   /* extern */
M2C_UNK func_0200aa6c();                      /* extern */
M2C_UNK func_0208fa54();                      /* extern */
M2C_UNK func_02092220();                      /* extern */
extern s32 data_020e54f4;
extern M2C_UNK data_020e5d38;

void func_02092288(void *arg0) {
    func_0200607c(&data_020e5d38);
    if (data_020e54f4 != 0) {
        func_0200607c(data_020e54f4 + 0x498);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1E) >> 0x1F) != 0) {
        func_0208fa54(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1F) >> 0x1F) != 0) {
        func_0200aa6c(arg0 + 0x5C);
    }
    func_02092220(arg0);
    func_02006010(&data_020e5d38);
    if (data_020e54f4 == 0) {
        return;
    }
    func_02006010(data_020e54f4 + 0x498);
}
