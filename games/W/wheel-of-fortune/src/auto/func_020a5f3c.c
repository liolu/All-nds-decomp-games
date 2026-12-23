/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004b64();                   /* extern */
M2C_UNK func_020a568c();                            /* extern */
s32 func_020a57e0();                                /* extern */
M2C_UNK func_020a5938();    /* extern */
M2C_UNK func_020aeb50();                            /* extern */
extern M2C_UNK _SDK_NintendoBackup;
extern M2C_UNK data_020f1c80;

void func_020a5f3c(s32 arg0, s32 arg1, s32 arg2) {
    func_02004b64(&_SDK_NintendoBackup);
    func_020a568c();
    if (arg0 != (func_020a57e0() & arg0)) {
        func_020aeb50();
    }
    func_020a5938(&data_020f1c80, 1, arg1, arg2);
}
