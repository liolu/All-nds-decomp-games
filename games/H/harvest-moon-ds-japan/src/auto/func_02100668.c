#include "m2c.h"
extern u8 *data_021c3f0c;
extern s32 data_022bf2d4;
void func_020f95a4(s32, s32, s32, s32);
void func_020f9768(s32, s32, s32, s32, s32, s32, s32);
void func_02100668(void) {
    data_021c3f0c[0x5234] |= 4;
    func_020f95a4(data_022bf2d4, 0xE, 2, 0x1006);
    func_020f9768(data_022bf2d4, 0xE, 2, 4, 4, 0, 3);
}
