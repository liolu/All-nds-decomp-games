/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020bd220();                    /* extern */
M2C_UNK func_020bde44();               /* extern */
M2C_UNK func_020bde74();               /* extern */
M2C_UNK func_020c0318();               /* extern */
extern s32 data_027e06f8;

void func_020c02e0(s32 arg0) {
    func_020c0318(arg0, 0, 0);
    func_020bd220(arg0, 0);
    if (data_027e06f8 != 0) {
        func_020bde44(arg0, 0x64, 0);
        func_020bde74(arg0, 0x64, 0);
    }
}
