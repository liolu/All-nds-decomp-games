/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02026ec8();             /* extern */
M2C_UNK func_02026f98();         /* extern */
s32 func_0202703c();                     /* extern */
M2C_UNK func_02042620();            /* extern */
M2C_UNK func_02042710();                 /* extern */
M2C_UNK func_02042894();            /* extern */
M2C_UNK func_020941d8();                         /* extern */
M2C_UNK func_0209422c();                      /* extern */
extern M2C_UNK data_020a130c;
extern s32 data_020a8608;

s32 func_020270b4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_020941d8(arg0 + 0x74C);
    M2C_FIELD(arg0, s32 *, 0xB64) = 1;
    M2C_FIELD(arg0, s32 *, 0x784) = func_0202703c(arg0, -1);
    func_02026f98(arg0, M2C_FIELD(&data_020a130c, s32 *, 4), arg0 + 0x794 + (0x2C * M2C_FIELD(arg0, s32 *, 0x784)));
    temp_r0 = func_02026ec8(arg0, M2C_FIELD(&data_020a130c, s32 *, 4), arg0 + 0x794 + (0x2C * M2C_FIELD(arg0, s32 *, 0x784)));
    if (temp_r0 != 0) {
        func_02042620(arg0 + 0x794 + (0x2C * M2C_FIELD(arg0, s32 *, 0x784)), arg1, data_020a8608);
        if (arg2 == 1) {
            func_02042710(arg0 + 0x794 + (0x2C * M2C_FIELD(arg0, s32 *, 0x784)), 1);
        }
        func_02042894(temp_r0, arg0 + 0x794 + (0x2C * M2C_FIELD(arg0, s32 *, 0x784)), 0x40);
    }
    M2C_FIELD(arg0, s32 *, 0xB64) = 0;
    func_0209422c(arg0 + 0x74C);
    return temp_r0;
}
