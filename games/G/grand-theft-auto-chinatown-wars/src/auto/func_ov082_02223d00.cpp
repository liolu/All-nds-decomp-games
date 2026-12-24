/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_020b4448(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov082_02228340;

void func_ov082_02223d00(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x8E9) = (s8) (0);
    func_020b4448((s32) &data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x8CC));
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228340));
}
}
