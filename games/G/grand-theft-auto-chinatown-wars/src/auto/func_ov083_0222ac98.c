/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov083_0222acbc();
void func_020bd540();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov083_0222d7b8;

void func_ov083_0222ac98(s32 arg0) {
    func_ov083_0222acbc(arg0);
    func_020bd540((s32) &data_021ebfe9, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222d7b8));
}
