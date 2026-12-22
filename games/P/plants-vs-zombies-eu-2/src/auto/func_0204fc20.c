/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff8a48();                                /* extern */
M2C_UNK func_01ff919c();                         /* extern */
s32 func_01ff9c74();                        /* extern */
s32 func_01ffa084();                    /* extern */
M2C_UNK func_02023638();                            /* extern */
M2C_UNK func_02023cb0();                            /* extern */

void func_0204fc20(void *arg0, void *arg1) {
    s32 temp_r6;
    s32 temp_r7;

    temp_r7 = func_01ffa084(0, func_01ff9c74(0x3C8EFA35, M2C_FIELD(arg0, s32 *, 8)));
    temp_r6 = func_01ffa084(0, func_01ff9c74(0x3C8EFA35, M2C_FIELD(arg0, s32 *, 0xC)));
    func_01ff919c(temp_r7);
    func_02023638();
    M2C_FIELD(arg1, s32 *, 0) = func_01ff9c74(M2C_FIELD(arg0, s32 *, 0x10), func_01ff8a48());
    func_01ff919c(temp_r7);
    func_02023cb0();
    M2C_FIELD(arg1, s32 *, 0xC)  = func_01ff9c74(M2C_FIELD(arg0, s32 *, 0x10), func_01ffa084(0, func_01ff8a48()));
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    func_01ff919c(temp_r6);
    func_02023cb0();
    M2C_FIELD(arg1, s32 *, 4) = func_01ff9c74(M2C_FIELD(arg0, s32 *, 0x14), func_01ff8a48());
    func_01ff919c(temp_r6);
    func_02023638();
    M2C_FIELD(arg1, s32 *, 0x10) = func_01ff9c74(M2C_FIELD(arg0, s32 *, 0x14), func_01ff8a48());
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    M2C_FIELD(arg1, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 0x20) = 0x3F800000;
}
