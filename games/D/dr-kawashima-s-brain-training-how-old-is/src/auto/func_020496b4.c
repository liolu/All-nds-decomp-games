/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020694f4();
void func_0206ad38();
s32 func_02068650();
void func_02048b84();
void func_0204921c();
extern M2C_UNK data_020cdf70;

s32 func_020496b4(s32 arg0) {
    s32 temp_r5;

    temp_r5 = arg0 + 4;
    func_020694f4(temp_r5);
    func_0206ad38(temp_r5 + 0x290);
    *(M2C_UNK *) arg0 = (long) (&data_020cdf70);
    func_02068650(arg0 + 0x6E8);
    func_02048b84(arg0 + 0x108A4);
    func_0206ad38(arg0 + 0x11064);
    func_0206ad38(arg0 + 0x11484);
    func_0206ad38(arg0 + 0x118A4);
    func_0204921c(arg0 + 0x11CD4);
    return arg0;
}
