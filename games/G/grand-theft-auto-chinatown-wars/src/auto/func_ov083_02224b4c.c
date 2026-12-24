/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov083_0222da10;
extern M2C_UNK data_ov083_0222da18;

void func_ov083_02224b4c(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0x12E8) = (s32) (M2C_FIELD(arg0, s32 *, 0x12E8) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x12E8) < 4) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222da18));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222da10));
}
