#include "m2c.h"

void func_0202784c();
void func_ov029_02200904();
void func_0208ad44();
void func_02084974();
s32 func_02084140();
void func_020079cc();
void func_020655a0();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;

void func_ov029_021fd994(s32 arg0) {
    func_0202784c(arg0 + 0xC);
    func_ov029_02200904(arg0);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_02084974(&data_020fe9bc, 6, 0x10, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0x10);
    func_02084974(&data_020fe9bc, 6, 0x11, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0x11);
    func_020079cc(&data_020fde48);
    func_020655a0(arg0);
}
