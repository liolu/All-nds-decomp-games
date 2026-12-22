/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0210fdbc();                            /* extern */
M2C_UNK func_0210fe08();       /* extern */
M2C_UNK func_0210fe7c();                            /* extern */
M2C_UNK func_0210fea0();                            /* extern */
M2C_UNK func_0210ff04();       /* extern */
M2C_UNK func_0210ff84();                            /* extern */
M2C_UNK func_02111960();            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0288;

void func_020030c8(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    if (data_027e027c == data_027e0288) {
        func_02111960(arg0, arg2);
        func_0210ff84();
        func_0210ff04(arg0, arg1 + (arg3 << 0xD), arg2);
        func_0210fea0();
        return;
    }
    func_02111960(arg0, arg2);
    func_0210fe7c();
    func_0210fe08(arg0, arg1 + (arg3 << 0xD), arg2);
    func_0210fdbc();
}
