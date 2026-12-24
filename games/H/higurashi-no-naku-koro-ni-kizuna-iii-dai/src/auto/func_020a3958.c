#include "m2c.h"

M2C_UNK func_0208f4ec();   /* extern */
M2C_UNK func_0208fd30();                            /* extern */
M2C_UNK func_02091aa4();                            /* extern */
s32 func_020995c0();                         /* extern */
M2C_UNK func_0209ba6c();                     /* extern */
M2C_UNK func_020a5948(); /* extern */
extern M2C_UNK data_021089b0;

void func_020a3958(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0209ba6c(3);
    M2C_FIELD(&data_021089b0, s16 *, 0xA) = 0xC;
    M2C_FIELD(&data_021089b0, s8 *, 0x10) = -1;
    func_0208fd30();
    func_020a5948(3, arg0, 0, 0, func_020995c0(0x10), arg1, arg2, arg3, 0x400, 0, 0);
    func_0208f4ec(3, 0xC, 0);
    func_02091aa4();
}
