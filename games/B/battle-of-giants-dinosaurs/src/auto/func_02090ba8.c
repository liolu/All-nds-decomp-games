/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02070490(); /* extern */
M2C_UNK func_0208eaac();              /* extern */

void func_02090ba8(s32 arg0, s32 arg1) {
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;

    func_0208eaac(&sp10);
    func_0208eaac(&spC, arg1 + 2);
    func_0208eaac(&sp8, arg1 + 4);
    func_0208eaac(&sp4, arg1 + 6);
    func_02070490(arg0, &sp10, &spC, &sp8, &sp4);
}
