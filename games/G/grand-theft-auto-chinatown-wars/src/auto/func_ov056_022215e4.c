/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_ov056_02221634(); /* extern */

void func_ov056_022215e4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_02001968(&sp0, arg1 + 8);
    func_02001968(&sp8, arg1 + 4);
    func_02001968(&sp10, arg1);
    func_ov056_02221634(&sp14, &sp10, arg2);
    func_ov056_02221634(&spC, &sp8, arg2);
    func_ov056_02221634(&sp4, &sp0, arg2);
    func_02001c34(arg0, &sp14, &spC, &sp4);
}
