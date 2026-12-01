#include "m2c.h"
s32 func_02032158(u16);
void func_02051a20(void);
extern u8 data_0208874c[];
extern u8 data_02088754[];
extern u8 data_0208875c[];
s32 func_0203165c(s32 arg0, u32 arg1) {
    s32 off = arg0 * 0x2C;
    if ((s8) * (s32 *) (data_0208874c + off) == 7) {
        func_02051a20();
    }
    if (arg1 >= *(u16 *) (data_0208875c + off)) {
        func_02051a20();
    }
    return arg1 * func_02032158(*(u16 *) (data_0208875c + 2 + off)) + *(s32 *) (data_02088754 + off);
}
