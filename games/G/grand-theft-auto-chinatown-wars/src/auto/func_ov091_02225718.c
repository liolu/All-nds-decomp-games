/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov091_022242c0();
void func_ov091_0222574c();
void func_ov091_0222555c();
void func_020af480();
extern M2C_UNK data_ov091_02227460;

void func_ov091_02225718(s32 arg0) {
    func_ov091_022242c0(arg0 + 0x328);
    func_ov091_0222574c(arg0);
    func_ov091_0222555c(arg0);
    M2C_FIELD(arg0, s8 *, 0x2F4) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227460));
}
