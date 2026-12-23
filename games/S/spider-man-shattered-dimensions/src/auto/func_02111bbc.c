/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210f7e0();                         /* extern */
s32 func_021115c8();                        /* extern */
s32 func_02111a94();                             /* extern */
s32 func_02111ab8();                                /* extern */
extern s32 data_0213c2ec;

void func_02111bbc(void) {
    s32 temp_r7;

    func_0210f7e0(0x360000);
    temp_r7       = data_0213c2ec;
    data_0213c2ec = 0xE;
    if (func_02111ab8() != 1) {
        if (func_021115c8(2, 0) != 0) {
            do {
                func_0210f7e0(0x51D23);
            } while (func_021115c8(2, 0) != 0);
        }
        if (func_02111a94(1) == 0) {
            do {
                func_0210f7e0(5);
            } while (func_02111a94(1) == 0);
        }
    }
    data_0213c2ec = temp_r7;
}
