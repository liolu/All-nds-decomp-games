/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02055088();            /* extern */
extern s32 data_020aad28;
extern s32 data_020aad2c;
extern s32 data_020aad30;

void func_02062588(void *arg0, s32 arg1) {
    func_02055088(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_020aad30;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_020aad2c;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020aad28;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
