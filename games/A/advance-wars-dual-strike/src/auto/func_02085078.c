/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001504();                            /* extern */
M2C_UNK func_020066b4();                            /* extern */
M2C_UNK func_02007904();                     /* extern */
M2C_UNK func_0200ae80();                         /* extern */
M2C_UNK func_02019210();                            /* extern */
M2C_UNK func_020313dc();                            /* extern */
M2C_UNK func_020855d8();                            /* extern */
M2C_UNK func_0208d718();                            /* extern */
M2C_UNK func_02106f24();                            /* extern */
extern void *data_0217e4ec;
extern void *data_0217e4f0;
extern s32 data_027e0288;

void func_02085078(void) {
    func_02001504();
    func_0200ae80(data_027e0288);
    if (M2C_FIELD(data_0217e4f0, u8 *, 0x7C) != 0) {
        func_02007904(1);
        func_020066b4();
        func_020855d8();
        return;
    }
    if (M2C_FIELD(data_0217e4ec, u8 *, 0xA) != 1) {
        func_02019210();
        func_02007904(1);
        func_020066b4();
        func_020313dc();
        func_02106f24();
        return;
    }
    func_0208d718();
}
