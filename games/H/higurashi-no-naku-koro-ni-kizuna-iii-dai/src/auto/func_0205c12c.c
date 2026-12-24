#include "m2c.h"

void func_02010a60();
void func_02005dd4();
void func_0208e7b0();
extern M2C_UNK data_020eb370;
extern M2C_UNK data_020eb37c;
extern M2C_UNK data_020eb3a4;
extern M2C_UNK data_020eb3b0;
extern M2C_UNK data_020eb3bc;
extern M2C_UNK data_020eb3e4;

void func_0205c12c(s32 arg0) {
    s32 sp84[32];
    s32 sp4[32];

    func_02010a60(sp84, &data_020eb370, &data_020eb37c, arg0, /* extra? */ &data_020eb3a4);
    func_02010a60(sp4, &data_020eb3b0, &data_020eb3bc, arg0, /* extra? */ &data_020eb3e4);
    func_02005dd4();
    func_0208e7b0(sp84, sp4, 0x510, 0, 2);
}
