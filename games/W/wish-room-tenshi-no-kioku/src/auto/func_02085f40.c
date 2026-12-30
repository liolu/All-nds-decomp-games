#include "m2c.h"

void func_020864b0();
void func_02083240();
s32 func_0208394c();
extern M2C_UNK data_020f9b84;

s32 func_02085f40(s32 arg0) {
    s16 temp_r0;

    func_020864b0(arg0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x542);
    switch (temp_r0) {                              /* irregular */
        default:
            return (s32) temp_r0;
        case 0:
            func_02083240(arg0, 1, 3, M2C_FIELD(&data_020f9b84, s32 *, 0x10), 0, arg0 + 0x59C, 0);
            func_0208394c(arg0, 1, 3, -1, -1);
            func_02083240(arg0, 1, 4, M2C_FIELD(&data_020f9b84, s32 *, 0x14), 0, arg0 + 0x59C, 0);
            return func_0208394c(arg0, 1, 4, -1, -1);
        case 1:
            func_02083240(arg0, 1, 3, M2C_FIELD(&data_020f9b84, s32 *, 0x10), 0, arg0 + 0x59C, 0);
            func_0208394c(arg0, 1, 3, -1, -1);
            func_02083240(arg0, 1, 4, M2C_FIELD(&data_020f9b84, s32 *, 0x14), 0, arg0 + 0x59C, 0);
            return func_0208394c(arg0, 1, 4, -1, -1);
        case 2:
            func_02083240(arg0, 1, 3, M2C_FIELD(&data_020f9b84, s32 *, 0x18), 0, arg0 + 0x59C, 0);
            return func_0208394c(arg0, 1, 3, -1, -1);
    }
}
