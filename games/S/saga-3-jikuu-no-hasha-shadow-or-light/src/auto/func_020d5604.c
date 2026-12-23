/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0208b3dc();                                /* extern */
void *func_020ba010();                /* extern */
s32 func_020baafc();                  /* extern */
M2C_UNK func_020d543c();                      /* extern */
M2C_UNK func_020d5458();            /* extern */
extern M2C_UNK data_0214b340;
extern M2C_UNK data_0214b350;

void func_020d5604(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_r5;

    M2C_FIELD(arg3, s32 *, 0x94) = 0;
    M2C_FIELD(arg3, s32 *, 4)    = arg2;
    func_020d543c(arg3 + 0xC);
    func_020d543c(arg3 + 0x34);
    if (func_020baafc(&data_0214b350, arg0) != 0) {
        func_020d5458(arg0, arg1, arg3 + 0xC);
        temp_r5 = M2C_FIELD(func_020ba010(&data_0214b340, arg1), s32 *, 0xF8);
        if (func_020baafc(&data_0214b350, temp_r5) != 0) {
            func_020d5458(temp_r5, func_0208b3dc(), arg3 + 0x34);
        }
    }
}
