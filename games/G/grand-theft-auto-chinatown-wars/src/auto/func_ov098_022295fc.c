/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov098_02229584();
s32 func_ov098_02229200();
void func_ov098_02229208();
void func_020af480();
extern M2C_UNK data_ov098_0222e440;

void func_ov098_022295fc(s32 arg0) {
    func_020af454(arg0);
    func_ov098_02229584(arg0);
    if ((M2C_FIELD(arg0, s32 *, 0x1BE4) == 0xD) && (func_ov098_02229200(arg0 + 0x1510) != 0)) {
        func_ov098_02229208(arg0 + 0x1510);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e440));
}
