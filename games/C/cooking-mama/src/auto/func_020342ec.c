/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202dcb0();
extern void *data_0210bc68;
extern void *data_0210bc6c;
extern s32 data_0210bc70;

void func_020342ec(s32 arg0, s16 arg1) {
    if (data_0210bc70 != -1) {
        func_0202dcb0(3, data_0210bc70, -1);
    }
    data_0210bc70                         = -1;
    M2C_FIELD(data_0210bc6c, u16 *, 0xE)  = 0U;
    M2C_FIELD(data_0210bc6c, u16 *, 0xC)  = (u16) M2C_FIELD(data_0210bc6c, u16 *, 0xE);
    M2C_FIELD(data_0210bc6c, s16 *, 8)    = arg1;
    M2C_FIELD(data_0210bc68, s16 *, 0x24) = 0;
    M2C_FIELD(data_0210bc68, s32 *, 0x2C) = arg0;
    M2C_FIELD(data_0210bc68, s16 *, 0x30) = 1;
    M2C_FIELD(data_0210bc68, s16 *, 0x32) = arg1;
}
