/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006010();                   /* extern */
M2C_UNK func_0200607c();                   /* extern */
M2C_UNK func_0208fad0();                      /* extern */
M2C_UNK func_02092288();                      /* extern */
extern s32 data_020e54f4;
extern M2C_UNK data_020e5d38;

void func_02091fdc(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x128)) {
        return;
    }
    func_0200607c(&data_020e5d38);
    if (data_020e54f4 != 0) {
        func_0200607c(data_020e54f4 + 0x498);
    }
    func_02092288(arg2);
    M2C_FIELD(arg2, s32 *, 0x128) = 0;
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s8 *, 0x120)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x11C) > 0) {
        func_0208fad0(arg2);
        M2C_FIELD(arg2, s32 *, 0x11C) = 0;
    }
    func_02006010(&data_020e5d38);
    if (data_020e54f4 == 0) {
        return;
    }
    func_02006010(data_020e54f4 + 0x498);
}
