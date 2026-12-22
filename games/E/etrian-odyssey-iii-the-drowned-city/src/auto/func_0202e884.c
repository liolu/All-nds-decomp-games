/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031968();                            /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ffa86c();                      /* extern */
M2C_UNK func_ov000_01ffa894();               /* extern */
extern M2C_UNK data_020ff62c;

void func_0202e884(void) {
    M2C_FIELD(&data_020ff62c, s32 *, 0)    = 1;
    M2C_FIELD(&data_020ff62c, s8 *, 0x10)  = 0;
    M2C_FIELD(&data_020ff62c, s16 *, 8)    = 0;
    M2C_FIELD(&data_020ff62c, s16 *, 0xA)  = 0;
    M2C_FIELD(&data_020ff62c, s32 *, 0x20) = 0;
    M2C_FIELD(&data_020ff62c, s32 *, 0xC)  = 1;
    M2C_FIELD(&data_020ff62c, s8 *, 0x11)  = 0;
    M2C_FIELD(&data_020ff62c, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020ff62c, s32 *, 0x1C) = 0;
    func_02031968();
    func_ov000_01ff9c0c();
    func_ov000_01ffa86c();
    func_ov000_01ffa894(0);
}
