/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov096_022257f0();
void func_ov096_02225a30();
void func_ov096_02225a58();
void func_ov096_022260f4();
void func_020af480();
extern M2C_UNK data_ov096_02227d50;

void func_ov096_02226640(s32 arg0) {
    func_ov096_022257f0(arg0);
    func_ov096_02225a30(arg0);
    func_ov096_02225a58(arg0);
    func_ov096_022260f4(arg0 + 0x54);
    func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227d50));
}
