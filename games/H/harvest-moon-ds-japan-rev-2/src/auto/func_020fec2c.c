/* compiler: 1.2/base */
#include "m2c.h"
extern u8 *data_021c230c;
extern s32 data_022bd6d8;
void func_020f7c9c(s32, s32, s32, s32);
void func_020f7e60(s32, s32, s32, s32, s32, s32, s32);
void func_020fec2c(void) {
    data_021c230c[0x5234] |= 4;
    func_020f7c9c(data_022bd6d8, 0xE, 2, 0x1006);
    func_020f7e60(data_022bd6d8, 0xE, 2, 4, 4, 0, 3);
}
