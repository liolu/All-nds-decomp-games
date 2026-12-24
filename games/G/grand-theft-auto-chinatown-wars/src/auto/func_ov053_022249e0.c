/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov053_02224a04();
void func_ov053_02224a10();
void func_020af480();
extern M2C_UNK data_ov053_02226820;

void func_ov053_022249e0(s32 arg0) {
    func_020af454(arg0);
    func_ov053_02224a04(arg0);
    func_ov053_02224a10(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226820));
}
