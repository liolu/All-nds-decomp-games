/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov065_02222b8c();
void func_020af480();
extern M2C_UNK data_ov065_02225a90;

void func_ov065_02222b64(s32 arg0) {
    func_020af454(arg0);
    func_ov065_02222b8c(arg0);
    M2C_FIELD(arg0, s8 *, 0x79F) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225a90));
}
